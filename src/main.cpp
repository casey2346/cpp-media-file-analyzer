#include "FileScanner.h"
#include "ReportGenerator.h"

#include <exception>
#include <iostream>
#include <string>

namespace {
void printUsage() {
    std::cout << "Usage:\n";
    std::cout << "  ./media_analyzer <directory_path> [--sort=name|size]\n";
}
}

int main(int argc, char* argv[]) {
    if (argc < 2 || argc > 3) {
        printUsage();
        return 1;
    }

    const std::string directoryPath = argv[1];
    SortMode sortMode = SortMode::Name;

    if (argc == 3) {
        const std::string sortArg = argv[2];
        if (sortArg == "--sort=size") {
            sortMode = SortMode::Size;
        } else if (sortArg == "--sort=name") {
            sortMode = SortMode::Name;
        } else {
            std::cerr << "Invalid sort option: " << sortArg << "\n";
            printUsage();
            return 1;
        }
    }

    try {
        FileScanner scanner;
        ReportGenerator reportGenerator;

        auto files = scanner.scanDirectory(directoryPath);
        reportGenerator.sortFiles(files, sortMode);
        reportGenerator.printReport(files, directoryPath);
    } catch (const std::exception& ex) {
        std::cerr << "Error: " << ex.what() << '\n';
        return 1;
    }

    return 0;
}