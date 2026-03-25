#include "FileScanner.h"
#include "MediaClassifier.h"
#include "Utils.h"

#include <filesystem>
#include <iostream>
#include <stdexcept>
#include <system_error>

std::vector<MediaFileInfo> FileScanner::scanDirectory(const std::string& directoryPath) const {
    namespace fs = std::filesystem;

    std::vector<MediaFileInfo> files;
    std::error_code ec;

    if (!fs::exists(directoryPath, ec) || !fs::is_directory(directoryPath, ec)) {
        throw std::runtime_error("Invalid directory path: " + directoryPath);
    }

    for (const auto& entry : fs::recursive_directory_iterator(directoryPath, ec)) {
        if (ec) {
            std::cerr << "Warning: failed to access an entry. Skipping.\n";
            continue;
        }

        if (!entry.is_regular_file(ec)) {
            continue;
        }

        const fs::path path = entry.path();
        const std::string extension = Utils::toLower(path.extension().string());

        MediaFileInfo info;
        info.name = path.filename().string();
        info.extension = extension.empty() ? "(none)" : extension;
        info.fullPath = path.string();
        info.sizeBytes = entry.file_size(ec);
        if (ec) {
            info.sizeBytes = 0;
        }
        info.type = MediaClassifier::classify(extension);

        files.push_back(info);
    }

    return files;
}