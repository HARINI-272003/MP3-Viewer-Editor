# MP3 Viewer & Editor

## Description
MP3 Viewer & Editor is a command-line application developed using C programming.
It is used to view and edit MP3 file metadata (ID3 tags) such as Title, Artist,
Album, Year, and Genre by working with binary files.

## Objectives
- Understand MP3 file structure
- Work with binary file handling in C
- Read and modify ID3 tags
- Implement a menu-driven application

## Features
- View MP3 metadata
- Edit MP3 tag information
- Validate MP3 file format
- Menu-driven command line interface
- Error handling for invalid input

## Technologies Used
- C Programming
- File Handling
- Pointers
- Structures
- GCC Compiler

## Project Structure
MP3-Viewer-Editor/
|
|-- main.c
|-- view.c
|-- edit.c
|-- mp3.h
|-- README.md
|-- sample.mp3

## How to Compile
gcc *.c -o mp3_editor

## How to Run
./mp3_editor sample.mp3

## Sample Menu
---------------------------------
MP3 VIEWER & EDITOR
---------------------------------
1. View MP3 Details
2. Edit MP3 Details
3. Exit

## ID3 Tags Supported
- Title
- Artist
- Album
- Year
- Genre

## Learning Outcome
This project helped in understanding file handling, binary data processing,
pointers, and system-level programming concepts using C.

## Future Enhancements
- Support for more ID3 versions
- Improved error handling
- Better user interface
