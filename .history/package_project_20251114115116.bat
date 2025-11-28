@echo off
setlocal enabledelayedexpansion

:: 设置变量
set PROJECT_NAME=Multi_SerialPort_Acquisition
set PROJECT_DIR=%~dp0
set BUILD_DIR=%PROJECT_DIR%build
set DIST_DIR=%PROJECT_DIR%dist
set DEPLOY_DIR=%DIST_DIR%\%PROJECT_NAME%

:: 清理之前的构建
echo 清理之前的构建文件...
if exist "%BUILD_DIR%" rmdir /s /q "%BUILD_DIR%"
if exist "%DIST_DIR%" rmdir /s /q "%DIST_DIR%"

:: 创建构建目录
echo 创建构建目录...
mkdir "%BUILD_DIR%"
mkdir "%DIST_DIR%"
mkdir "%DEPLOY_DIR%"

:: 检查Qt环境
echo 检查Qt环境...
where qmake >nul 2>&1
if errorlevel 1 (
    echo 错误: 未找到 qmake，请确保Qt环境已正确配置
    echo 请设置Qt环境变量或使用Qt Creator的Qt命令行
    pause
    exit /b 1
)

:: 生成Makefile
echo 生成Makefile...
cd /d "%BUILD_DIR%"
qmake "%PROJECT_DIR%%PROJECT_NAME%.pro" -spec win32-msvc

if errorlevel 1 (
    echo 错误: qmake生成Makefile失败
    pause
    exit /b 1
)

:: 编译项目
echo 编译项目...
:: 使用nmake编译（如果使用MSVC）
where nmake >nul 2>&1
if not errorlevel 1 (
    nmake
) else (
    :: 如果没有nmake，尝试使用mingw32-make
    where mingw32-make >nul 2>&1
    if not errorlevel 1 (
        mingw32-make
    ) else (
        echo 错误: 未找到编译工具 (nmake或mingw32-make)
        pause
        exit /b 1
    )
)

if errorlevel 1 (
    echo 错误: 编译失败
    pause
    exit /b 1
)

:: 查找生成的可执行文件
echo 查找可执行文件...
set EXE_FILE=
for /f "delims=" %%i in ('dir /b /s "%BUILD_DIR%\*.exe" 2^>nul') do (
    set "EXE_FILE=%%i"
    goto :found_exe
)

:found_exe
if "%EXE_FILE%"=="" (
    echo 错误: 未找到生成的可执行文件
    pause
    exit /b 1
)

echo 找到可执行文件: %EXE_FILE%

:: 复制可执行文件到部署目录
echo 复制可执行文件...
copy "%EXE_FILE%" "%DEPLOY_DIR%\" >nul

:: 使用windeployqt部署Qt依赖
echo 部署Qt依赖...
where windeployqt >nul 2>&1
if not errorlevel 1 (
    windeployqt "%DEPLOY_DIR%\%~nxi" --no-compiler-runtime --no-translations
) else (
    echo 警告: 未找到windeployqt，需要手动复制Qt依赖库
)

:: 复制资源文件
echo 复制资源文件...
if exist "%PROJECT_DIR%res" (
    xcopy "%PROJECT_DIR%res" "%DEPLOY_DIR%\res" /e /i /y >nul
)

:: 复制SavePath目录
echo 复制SavePath目录...
if exist "%PROJECT_DIR%SavePath" (
    xcopy "%PROJECT_DIR%SavePath" "%DEPLOY_DIR%\SavePath" /e /i /y >nul
)

:: 复制必要的DLL文件（如果windeployqt不可用）
if not exist "%DEPLOY_DIR%\Qt5Core.dll" (
    echo 手动复制必要的DLL文件...
    :: 这里可以添加手动复制DLL的逻辑
    echo 请手动复制以下Qt库文件到%DEPLOY_DIR%:
    echo - Qt5Core.dll
    echo - Qt5Gui.dll  
    echo - Qt5Widgets.dll
    echo - Qt5SerialPort.dll
    echo - Qt5PrintSupport.dll
)

:: 创建启动脚本
echo 创建启动脚本...
(
echo @echo off
echo cd /d "%%~dp0"
echo start "%PROJECT_NAME%" "%~nxi"
) > "%DEPLOY_DIR%\启动程序.bat"

:: 创建README文件
echo 创建说明文档...
(
echo ==============================================
echo %PROJECT_NAME% 程序打包说明
echo ==============================================
echo.
echo 程序文件说明:
echo - %~nxi: 主程序
echo - 启动程序.bat: 启动脚本
echo - res/: 资源文件目录
echo - SavePath/: 数据保存目录
echo.
echo 运行方法:
echo 1. 双击"启动程序.bat"运行程序
echo 2. 或直接双击主程序文件运行
echo.
echo 注意事项:
echo - 确保所有DLL文件都在同一目录下
echo - 首次运行可能会提示缺少VC++运行库，请安装相应版本
echo.
echo 打包时间: %date% %time%
echo ==============================================
) > "%DEPLOY_DIR%\README.txt"

:: 创建压缩包
echo 创建压缩包...
cd /d "%DIST_DIR%"
"%PROGRAMFILES%\7-Zip\7z.exe" a -r "%PROJECT_NAME%_%date:~0,4%%date:~5,2%%date:~8,2%.zip" "%PROJECT_NAME%\" >nul 2>&1

if errorlevel 1 (
    echo 7-Zip不可用，尝试使用系统压缩...
    powershell -Command "Compress-Archive -Path '%PROJECT_NAME%' -DestinationPath '%PROJECT_NAME%_%date:~0,4%%date:~5,2%%date:~8,2%.zip' -Force"
)

if errorlevel 1 (
    echo 压缩包创建失败，但部署目录已准备就绪
    echo 部署目录位置: %DEPLOY_DIR%
) else (
    echo 压缩包创建成功: %DIST_DIR%\%PROJECT_NAME%_%date:~0,4%%date:~5,2%%date:~8,2%.zip
)

echo.
echo ==============================================
echo 打包完成!
echo ==============================================
echo 生成的文件:
echo - 部署目录: %DEPLOY_DIR%
echo - 压缩包: %DIST_DIR%\%PROJECT_NAME%_%date:~0,4%%date:~5,2%%date:~8,2%.zip
echo.
echo 注意事项:
if not exist "%DEPLOY_DIR%\Qt5Core.dll" (
    echo ※ 请手动复制Qt依赖库文件到部署目录
echo   - Qt5Core.dll
echo   - Qt5Gui.dll
echo   - Qt5Widgets.dll
echo   - Qt5SerialPort.dll
echo   - Qt5PrintSupport.dll
echo.
)
echo 运行前请确保:
echo 1. 安装了对应版本的Visual C++ Redistributable
echo 2. 所有DLL文件都位于程序同一目录下
echo ==============================================

pause