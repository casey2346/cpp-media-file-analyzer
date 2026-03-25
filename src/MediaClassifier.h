#ifndef MEDIA_CLASSIFIER_H
#define MEDIA_CLASSIFIER_H

#include <string>

enum class MediaType {
    Video,
    Audio,
    Image,
    Other
};

class MediaClassifier {
public:
    static MediaType classify(const std::string& extension);
    static std::string toString(MediaType type);
};

#endif