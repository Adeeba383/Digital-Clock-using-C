### Digital Clock in C

A simple terminal-based digital clock written in C.
This program displays the current system time in HH : MM : SS format and updates every second.

## 📌 Features

- Displays real-time system clock

- Updates every second

- Clears terminal screen for clean output

- Uses standard C libraries

- Beginner-friendly implementation

## 🛠 Technologies Used

C Programming Language

<stdio.h> – for input/output functions

<time.h> – for retrieving system time

<windows.h> – for Sleep() function (Windows only)

<stdlib.h> – for system() function

## 💻 How It Works

- Retrieves current system time using time() and localtime().

- Extracts hour, minute, and second values.

- Clears the console screen.

- Prints time in HH : MM : SS format.

- Pauses for 1 second using Sleep(1000).

- Repeats continuously using an infinite loop.

## ▶ How to Run
- Compile (Windows – using GCC)
gcc digital_clock.c -o digital_clock

- Run
digital_clock


- Press Ctrl + C to stop the program.

# ⚠ Notes

This version uses system("cls"), so it works on Windows.

- For Linux or macOS, replace:

system("cls");


- with:

system("clear");


- Sleep(1000) waits 1000 milliseconds (1 second).

## 📂 Project Structure
digital_clock.c
README.md

## 🚀 Future Improvements (Optional)

Add color to terminal output

Convert to 12-hour format with AM/PM

Create a stopwatch version

Build a GUI version using a graphics library

## 📜 License

This project is open-source and free to use for learning purposes.