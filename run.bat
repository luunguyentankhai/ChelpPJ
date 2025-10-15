@echo off
echo Compiling the program...
gcc -Wall -Wextra -Wpedantic -Isrc src/main.c src/models/Productdata.c src/services/*.c src/utils/*.c -o app

if exist app.exe (
    echo Compiling Successful. Running the program...
    echo.
    app.exe
)else (
    echo Compiling failed.
)

echo.
exit /b