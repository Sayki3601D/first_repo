// Author: Sayem Hussain
// Date: 09/19/2025
// File name: FileUtils.hpp
// Description: Header file for the FileUtils namespace. 
//              Declares helper functions for working with filenames 
//              (extracting extensions, detecting whitespace) and 
//              converting timestamps into human-readable strings.

#ifndef FILEUTILS_HPP
#define FILEUTILS_HPP

#include <string>
#include <chrono>   // for std::chrono::system_clock
#include <ctime>    // for std::time_t, std::localtime
#include <iostream> // for basic input/output (debug or future use)

// Define namespace to group utility functions
namespace FileUtils {

    // Alias for convenience: system_clock::time_point
    using timestamp = std::chrono::system_clock::time_point;
    namespace cr = std::chrono;

    /**
     * @brief Converts a timestamp into a formatted string.
     *
     * @param time_point The input timestamp.
     * @return A string formatted as "YYYY-MM-DD HH:MM:SS".
     */
    std::string timestampToString(timestamp time_point);

    /**
     * @brief Extracts the file extension from a filename.
     *
     * Rules:
     * - Extension is everything after the last '.' character.
     * - Returns an empty string if:
     *   1. The filename has no '.' character.
     *   2. The filename ends with a '.'.
     *   3. The filename is empty.
     *
     * @param filename The input filename.
     * @return The extension (without the dot) or "" if none exists.
     */
    std::string findFileExtension(const std::string& filename);

    /**
     * @brief Checks whether a filename contains whitespace characters.
     *
     * Uses std::isspace to check for spaces, tabs, or other whitespace.
     *
     * @param filename The input filename.
     * @return true if whitespace is found, false otherwise.
     */
    bool hasWhitespaces(const std::string& filename);

} // namespace FileUtils

#endif // FILEUTILS_HPP
