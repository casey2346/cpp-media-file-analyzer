#ifndef FILE_SCANNER_H
#define FILE_SCANNER_H

#include "MediaClassifier.h"

#include <cstdint>
#include <string>
#include <vector>

struct MediaFileInfo {
    std::string name;
    std::string extension;
    std::string fullPath;
    std::uintmax_t sizeBytes;
    MediaType type;
};

class FileScanner {
public:
    std::vector<MediaFileInfo> scanDirectory(const std::string& directoryPath) const;
};

#endif