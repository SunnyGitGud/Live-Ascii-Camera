# Live ASCII Camera

A real-time ASCII art filter for your webcam using **OpenCV** in C++. This project captures your camera feed, converts it to grayscale, resizes it, and renders it as ASCII characters in real-time.

## Features

- Real-time webcam capture.
- Converts frames to ASCII characters.
- Adjustable output width and brightness mapping.
- Exit program by pressing **ESC**.

## Requirements

- Windows OS
- Visual Studio (with `cl` compiler)
- OpenCV 4.x installed

## Build Instructions

The project includes a **Makefile** configured for Visual Studio's `cl` compiler.

1. Open a terminal in the project folder (Developer Command Prompt for VS recommended).  
2. Build the project:
<img width="1097" height="952" alt="image" src="https://github.com/user-attachments/assets/1ea4c7f9-b0cf-47dd-a702-c1c9d8cd507c" />

```bash
nmake
