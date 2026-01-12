# 简单学习时长计时器（Tkinter GUI），会把记录追加到 study_log.csv
import tkinter as tk
from tkinter import messagebox
import time
import csv
import os
from datetime import datetime, date

LOGFILE = "study_log.csv"

def ensure_header():
    if not os.path.exists(LOGFILE):
        with open(LOGFILE, "w", newline="", encoding="utf-8") as f:
            writer = csv.writer(f)
            writer.writerow(["date", "start", "end", "seconds"])

def seconds_today():
    if not os.path.exists(LOGFILE):
        return 0
    total = 0
    today_str = date.today().isoformat()
    with open(LOGFILE, newline="", encoding="utf-8") as f:
        reader = csv.reader(f)
        next(reader, None)
        for row in reader:
            if not row: continue
            if row[0] == today_str:
                try:
                    total += int(row[3])
                except:
                    pass
    return total

class StudyTimerApp:
    def __init__(self, root):
        self.root = root
        root.title("学习时长计时器")
        root.geometry("360x180")
        self.running = False
        self.start_ts = None

        self.time_label = tk.Label(root, text="00:00:00", font=("Helvetica", 32))
        self.time_label.pack(pady=8)

        btn_frame = tk.Frame(root)
        btn_frame.pack()

        self.start_btn = tk.Button(btn_frame, text="开始", width=8, command=self.start)
        self.start_btn.grid(row=0, column=0, padx=6)

        self.stop_btn = tk.Button(btn_frame, text="停止", width=8, command=self.stop)
        self.stop_btn.grid(row=0, column=1, padx=6)

        self.status_btn = tk.Button(btn_frame, text="状态", width=8, command=self.status)
        self.status_btn.grid(row=0, column=2, padx=6)

        bottom_frame = tk.Frame(root)
        bottom_frame.pack(pady=8)

        self.today_label = tk.Label(bottom_frame, text="今日累计: 00:00:00")
        self.today_label.pack()

        self.update_today_label()
        self._update_clock()
        root.protocol("WM_DELETE_WINDOW", self.on_close)

    def start(self):
        if self.running:
            messagebox.showinfo("提示", "已经在计时中")
            return
        self.running = True
        self.start_ts = time.time()
        self.update_today_label()
        self._update_clock()

    def stop(self):
        if not self.running:
            messagebox.showinfo("提示", "未在计时中")
            return
        end_ts = time.time()
        secs = int(end_ts - self.start_ts)
        self._append_log(self.start_ts, end_ts, secs)
        messagebox.showinfo("已保存", f"本次: {secs} 秒")
        self.running = False
        self.start_ts = None
        self.time_label.config(text="00:00:00")
        self.update_today_label()

    def status(self):
        if self.running:
            secs = int(time.time() - self.start_ts)
            messagebox.showinfo("状态", f"正在计时，已 {secs} 秒")
        else:
            messagebox.showinfo("状态", "当前未在计时")

    def _append_log(self, start_ts, end_ts, secs):
        start_dt = datetime.fromtimestamp(start_ts)
        end_dt = datetime.fromtimestamp(end_ts)
        with open(LOGFILE, "a", newline="", encoding="utf-8") as f:
            writer = csv.writer(f)
            writer.writerow([start_dt.date().isoformat(),
                             start_dt.time().strftime("%H:%M:%S"),
                             end_dt.time().strftime("%H:%M:%S"),
                             str(secs)])

    def update_today_label(self):
        s = seconds_today()
        h = s // 3600; m = (s % 3600) // 60; sec = s % 60
        self.today_label.config(text=f"今日累计: {h:02d}:{m:02d}:{sec:02d}")

    def _update_clock(self):
        if self.running and self.start_ts is not None:
            elapsed = int(time.time() - self.start_ts)
            h = elapsed // 3600; m = (elapsed % 3600) // 60; s = elapsed % 60
            self.time_label.config(text=f"{h:02d}:{m:02d}:{s:02d}")
        self.root.after(500, self._update_clock)

    def on_close(self):
        if self.running:
            if messagebox.askyesno("退出确认", "计时中，是否停止并保存？"):
                end_ts = time.time()
                secs = int(end_ts - self.start_ts)
                self._append_log(self.start_ts, end_ts, secs)
        self.root.destroy()

if __name__ == "__main__":
    ensure_header()
    root = tk.Tk()
    app = StudyTimerApp(root)
    root.mainloop()