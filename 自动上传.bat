@echo off
:: 设置编码为UTF-8，防止中文乱码
chcp 65001 > nul
echo ========================================================
echo               正在准备自动上传代码到 GitHub
echo 目标仓库: https://github.com/niezixiang070522-netizen/cpp-code.git
echo ========================================================
echo.

:: 1. 初始化 Git 仓库
echo [1/5] 正在初始化本地仓库...
git init

:: 2. 添加所有文件到暂存区
echo [2/5] 正在添加所有文件...
git add .

:: 3. 提交文件并添加备注 (每次上传都会带有当前时间)
echo [3/5] 正在打包提交文件...
git commit -m "Auto upload: 自动同步最新代码"

:: 4. 切换主分支为 main
git branch -M main

:: 5. 绑定远程仓库地址 (先清理旧的绑定防止报错，再重新绑定)
echo[4/5] 正在连接目标 GitHub 仓库...
git remote remove origin 2>nul
git remote add origin https://github.com/niezixiang070522-netizen/cpp-code.git

:: 6. 推送代码到 GitHub
echo [5/5] 正在将代码推送到 GitHub，请耐心等待...
git push -u origin main

echo.
echo ========================================================
echo 处理完毕！
echo 如果上方没有显示红色的 error 报错，说明你的代码已经成功上传！
echo 以后你每次修改了代码，只需要双击运行这个程序，就能自动上传。
echo ========================================================
pause