# C++ Media File Analyzer

A small C++ command-line tool that scans a directory of media files, classifies them by type, and generates a summary report.

I built this project to demonstrate practical C++ skills in:

- modular project structure
- file handling with 'std::filesystem'
- STL containers and algorithms
- sorting and reporting
- clean header/source separation
- simple error handling

## Features

- Recursively scans a directory
- Detects common video, audio, and image file types by extension
- Report file name, extention, size, and type
- Supports sorting by file name or file size
- Generates a terminal summart including totals by category

## Project Structure
```text
cpp-media-file-analyzer/
├── README.md
├── CMakeLists.txt
├── src/
│   ├── main.cpp
│   ├── FileScanner.cpp
│   ├── FileScanner.h
│   ├── MediaClassifier.cpp
│   ├── MediaClassifier.h
│   ├── ReportGenerator.cpp
│   ├── ReportGenerator.h
│   └── Utils.h
└── sample_output/
    └── example_report.txt

## Sample Files

I have not included any personal files in this repository.

This tool is intended to be run on a user-provided directory. The included sample output is only meant to show the expected format, and the program can be tested on any local folder.