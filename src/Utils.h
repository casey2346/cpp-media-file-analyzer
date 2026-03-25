#ifndef UTILS_H
#define UTILS_H

#include <algorithm>
#include <cctype>
#include <iomanip>
#include <sstream>
#include <string>

namespace Utils {

inline std::string toLower(std::string text) {
    std::transform(text.begin(), text.end(), text.begin(),
                   [](unsigned char c) { return static_cast<char>(std::tolower(c)); });
    return text;
}

inline std::string formatBytes(std::uintmax_t bytes) {
    constexpr double KB = 1024.0;
    constexpr double MB = 1024.0 * KB;
    constexpr double GB = 1024.0 * MB;

    std::ostringstream oss;
    oss << std::fixed << std::setprecision(2);

    if (bytes >= static_cast<std::uintmax_t>(GB)) {
        oss << (bytes / GB) << " GB";
    } else if (bytes >= static_cast<std::uintmax_t>(MB)) {
        oss << (bytes / MB) << " MB";
    } else if (bytes >= static_cast<std::uintmax_t>(KB)) {
        oss << (bytes / KB) << " KB";
    } else {
        oss << bytes << " B";
    }

    return oss.str();
}

}  

#endif