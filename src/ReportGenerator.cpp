#include "ReportGenerator.h"
#include "MediaClassifier.h"
#include "Utils.h"

#include <algorithm>
#include <iostream>

void ReportGenerator::sortFiles(std::vector<MediaFileInfo>& files, SortMode mode) const {
    if (mode == SortMode::Size) {
        std::sort(files.begin(), files.end(),
                  [](const MediaFileInfo& a, const MediaFileInfo& b) {
                      return a.sizeBytes > b.sizeBytes;
                  });
    } else {
        std::sort(files.begin(), files.end(),
                  [](const MediaFileInfo& a, const MediaFileInfo& b) {
                      return a.name < b.name;
                  });
    }
}

void ReportGenerator::printReport(const std::vector<MediaFileInfo>& files, const std::string& scannedPath) const {
    std::size_t videoCount = 0;
    std::size_t audioCount = 0;
    std::size_t imageCount = 0;
    std::size_t otherCount = 0;
    std::uintmax_t totalBytes = 0;

    for (const auto& file : files) {
        totalBytes += file.sizeBytes;
        switch (file.type) {
            case MediaType::Video:
                ++videoCount;
                break;
            case MediaType::Audio:
                ++audioCount;
                break;
            case MediaType::Image:
                ++imageCount;
                break;
            case MediaType::Other:
                ++otherCount;
                break;
        }
    }

    std::cout << "Scanned directory: " << scannedPath << "\n\n";
    std::cout << "Total files: " << files.size() << '\n';
    std::cout << "Video files: " << videoCount << '\n';
    std::cout << "Audio files: " << audioCount << '\n';
    std::cout << "Image files: " << imageCount << '\n';
    std::cout << "Other files: " << otherCount << '\n';
    std::cout << "Total size: " << Utils::formatBytes(totalBytes) << "\n\n";

    std::cout << "Top files:\n";
    const std::size_t maxToShow = std::min<std::size_t>(files.size(), 10);

    for (std::size_t i = 0; i < maxToShow; ++i) {
        const auto& file = files[i];
        std::cout << (i + 1) << ". "
                  << file.name << " ["
                  << MediaClassifier::toString(file.type) << "] - "
                  << Utils::formatBytes(file.sizeBytes) << '\n';
    }
}