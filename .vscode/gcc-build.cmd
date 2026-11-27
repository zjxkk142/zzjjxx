@echo off
rem ---------------------------------------------------------------------
rem gcc wrapper for this project.
rem Reason: the Windows user name (and therefore %TEMP%) contains Chinese
rem characters. w64devkit's assembler (as.exe) cannot create temporary
rem object files on such a path and fails with:
rem   Fatal error: can't create ...ccXXXXXX.o: No such file or directory
rem So force an ASCII-only temp directory and use the matching binutils.
rem ---------------------------------------------------------------------
setlocal
set "PATH=D:\vscode\w64devkit\bin;%PATH%"
set "TMP=D:\vscode\tmp"
set "TEMP=D:\vscode\tmp"
if not exist "D:\vscode\tmp" mkdir "D:\vscode\tmp"
"D:\vscode\w64devkit\bin\gcc.exe" %*
exit /b %ERRORLEVEL%
