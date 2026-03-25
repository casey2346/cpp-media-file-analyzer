#ifndef REPORT_GENERATOR_H
#define REPORT_GENERATOR_H

#include "FileScanner.h"

#include <string>
#include <vector>

enum class SortMode {
    Name,
    Size
};

class ReportGenerator {
public:
    void sortFiles(std::vector<MediaFileInfo>& files, SortMode mode) const;
    void printReport(const std::vector<MediaFileInfo>& files, const std::string& scannedPath) const;
};

#endif