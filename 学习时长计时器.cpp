// ...existing code...
#include <iostream>
#include <fstream>
#include <sstream>
#include <iomanip>
#include <chrono>
#include <ctime>
#include <string>

using namespace std;
using Clock = chrono::system_clock;

string format_date(const Clock::time_point &tp){
    time_t t = Clock::to_time_t(tp);
    tm buf;
    localtime_r(&t, &buf);
    ostringstream ss;
    ss << put_time(&buf, "%Y-%m-%d");
    return ss.str();
}
string format_time(const Clock::time_point &tp){
    time_t t = Clock::to_time_t(tp);
    tm buf;
    localtime_r(&t, &buf);
    ostringstream ss;
    ss << put_time(&buf, "%H:%M:%S");
    return ss.str();
}

void ensure_header(const string &path){
    ifstream ifs(path);
    if(!ifs.good()){
        ofstream ofs(path, ios::app);
        ofs << "date,start,end,seconds\n";
    }
}

long long today_total_seconds(const string &path){
    ifstream ifs(path);
    if(!ifs.good()) return 0;
    string today;
    {
        auto now = Clock::now();
        today = format_date(now);
    }
    string line;
    long long total = 0;
    getline(ifs, line); // skip header
    while(getline(ifs, line)){
        if(line.empty()) continue;
        // expected: date,start,end,seconds
        stringstream ss(line);
        string date, start, end, seconds;
        if(!getline(ss, date, ',')) continue;
        if(!getline(ss, start, ',')) continue;
        if(!getline(ss, end, ',')) continue;
        if(!getline(ss, seconds, ',')) continue;
        if(date == today){
            try{ total += stoll(seconds); } catch(...) {}
        }
    }
    return total;
}

int main(){
    const string logfile = "study_log.csv";
    ensure_header(logfile);

    bool running = false;
    Clock::time_point start_tp;
    cout << "学习时长计时器\n";
    cout << "命令: start | stop | status | today | exit\n";

    string cmd;
    while(true){
        cout << "> ";
        if(!(cin >> cmd)) break;
        if(cmd == "start"){
            if(running){
                cout << "已经在计时中\n";
                continue;
            }
            running = true;
            start_tp = Clock::now();
            cout << "开始: " << format_date(start_tp) << " " << format_time(start_tp) << "\n";
        }
        else if(cmd == "stop"){
            if(!running){
                cout << "未在计时中\n";
                continue;
            }
            auto end_tp = Clock::now();
            auto secs = chrono::duration_cast<chrono::seconds>(end_tp - start_tp).count();
            string date = format_date(start_tp);
            string st = format_time(start_tp);
            string et = format_time(end_tp);
            ofstream ofs(logfile, ios::app);
            ofs << date << "," << st << "," << et << "," << secs << "\n";
            cout << "结束: " << date << " " << et << "，本次 " << secs << " 秒\n";
            running = false;
        }
        else if(cmd == "status"){
            if(running){
                auto now = Clock::now();
                auto secs = chrono::duration_cast<chrono::seconds>(now - start_tp).count();
                cout << "正在计时，已 " << secs << " 秒\n";
            } else {
                cout << "当前未在计时\n";
            }
        }
        else if(cmd == "today"){
            long long s = today_total_seconds(logfile);
            long long h = s/3600; s%=3600;
            long long m = s/60; s%=60;
            cout << "今日累计: " << h << " 时 " << m << " 分 " << s << " 秒\n";
        }
        else if(cmd == "exit"){
            if(running){
                // 自动停止并保存
                auto end_tp = Clock::now();
                auto secs = chrono::duration_cast<chrono::seconds>(end_tp - start_tp).count();
                string date = format_date(start_tp);
                string st = format_time(start_tp);
                string et = format_time(end_tp);
                ofstream ofs(logfile, ios::app);
                ofs << date << "," << st << "," << et << "," << secs << "\n";
                cout << "自动停止并保存，本次 " << secs << " 秒\n";
            }
            break;
        }
        else {
            cout << "未知命令\n";
        }
    }

    cout << "退出\n";
    return 0;
}
// ...existing code...