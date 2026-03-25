#include "MediaClassifier.h"
#include "Utils.h"

#include <unordered_set>

MediaType MediaClassifier::classify(const std::string& extension) {
    static const std::unordered_set<std::string> videoExtensions = {
        ".mp4", ".mov", ".avi", ".mkv", ".wmv", ".flv", ".webm", ".m4v"
    };

    static const std::unordered_set<std::string> audioExtensions = {
        ".mp3", ".wav", ".aac", ".flac", ".ogg", ".m4a", ".wma"
    };

    static const std::unordered_set<std::string> imageExtensions = {
        ".jpg", ".jpeg", ".png", ".bmp", ".gif", ".tiff", ".webp"
    };

    const std::string ext = Utils::toLower(extension);

    if (videoExtensions.count(ext)) {
        return MediaType::Video;
    }
    if (audioExtensions.count(ext)) {
        return MediaType::Audio;
    }
    if (imageExtensions.count(ext)) {
        return MediaType::Image;
    }
    return MediaType::Other;
}

std::string MediaClassifier::toString(MediaType type) {
    switch (type) {
        case MediaType::Video:
            return "Video";
        case MediaType::Audio:
            return "Audio";
        case MediaType::Image:
            return "Image";
        default:
            return "Other";
    }
}