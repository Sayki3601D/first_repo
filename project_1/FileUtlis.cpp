// Author: Sayem Hussain
// Date: 09/19/2025
// File name: FileUtils.cpp
// Description: Implements utility functions for working with file names,
//              such as extracting extensions, checking whitespace, 
//              and converting timestamps into readable strings.

#include "FileUtils.hpp"
#include <sstream>
#include <iomanip>
#include <cctype>   // for std::isspace

/**
 * @brief Converts a timestamp into a human-readable string.
 *
 * @param time_point A timestamp value.
 * @return A string formatted as "YYYY-MM-DD HH:MM:SS".
 */
std::string FileUtils::timestampToString(timestamp time_point) {
    std::time_t raw_time = cr::system_clock::to_time_t(time_point);
    std::tm streamable_time = *std::localtime(&raw_time);

    std::ostringstream oss;
    oss << std::put_time(&streamable_time, "%Y-%m-%d %H:%M:%S");
    return oss.str();
}

/**
 * @brief Extracts the file extension from a filename.
 *
 * Rules:
 * - Extension is defined as the last '.' and all characters after it.
 * - Returns an empty string if:
 *   1. The filename has no '.' character.
 *   2. The filename is empty.
 *
 * @param filename The input filename.
 * @return The file extension (including the dot), or "" if none exists.
 */
std::string FileUtils::findFileExtension(const std::string& filename) {
    if (filename.empty()) {
        return "";
    }

    size_t dot_index = filename.find_last_of('.');

    if (dot_index == std::string::npos || dot_index == filename.length()-1) {
        return ""; // No dot OR dot at the end
    }

    // Return the extension INCLUDING the dot (like ".txt")
    return filename.substr(dot_index+1);
}

/**
 * @brief Checks whether a filename contains whitespace characters.
 *
 * Uses std::isspace to check for spaces, tabs, or other whitespace.
 *
 * @param filename The input filename.
 * @return true if whitespace is found, false otherwise.
 */
bool FileUtils::hasWhitespaces(const std::string& filename) {
    for (char c : filename) {
        if (std::isspace(static_cast<unsigned char>(c))) {
            return true;
        }
    }
    return false;
}
