@echo off
rem =====================================================================
rem usage:  run.cmd "<folder>"         -> build all .c in that folder, then run
rem         run.cmd "<folder>" build   -> build only (used by F5 debugging)
rem         run.cmd                    -> build the folder above .vscode
rem NOTE 1: keep this file pure ASCII - cmd.exe reads .cmd in the OEM
rem         codepage and UTF-8 Chinese breaks the parser.
rem NOTE 2: the Chinese user name makes w64devkit as.exe fail to create
rem         temp files, so TMP/TEMP are forced to an ASCII path.
rem =====================================================================
chcp 65001 >nul
setlocal
set "PATH=D:\vscode\w64devkit\bin;%PATH%"
set "TMP=D:\vscode\tmp"
set "TEMP=D:\vscode\tmp"
if not exist "D:\vscode\tmp" mkdir "D:\vscode\tmp"

set "TARGET=%~1"
if "%TARGET%"=="" set "TARGET=%~dp0.."

if not exist "%TARGET%" (
    echo [x] folder not found: %TARGET%
    exit /b 1
)

pushd "%TARGET%" || (echo [x] cannot enter %TARGET% & exit /b 1)

if not exist *.c (
    echo [x] no .c file in "%TARGET%"
    popd
    exit /b 1
)

gcc.exe -fdiagnostics-color=always -g *.c -o main.exe
if errorlevel 1 (
    echo.
    echo [x] build FAILED - read the messages above
    popd
    exit /b 1
)

echo [ok] build succeeded: "%TARGET%\main.exe"

if /i "%~2"=="build" (
    popd
    exit /b 0
)

echo.
echo ---- run: main.exe ----
main.exe
set "RC=%ERRORLEVEL%"
echo.
echo ---- program finished, exit code %RC% ----
popd
exit /b %RC%
