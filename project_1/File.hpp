// Author: Sayem Hussain
// Date: 09/19/2025
// File name: File.hpp
// Description: Header file for the File class. 
//              Declares constructors, getters, setters, and utilities
//              for handling file objects.

#ifndef FILE_HPP
#define FILE_HPP

#include <string>
#include <chrono>

// Alias for system clock timestamp
using timestamp = std::chrono::time_point<std::chrono::system_clock>;
namespace cr = std::chrono;

class File {
private:
    std::string filename_;          ///< Stores the file's full name
    bool readable_;                 ///< Read permission (true/false)
    bool writeable_;                ///< Write permission (true/false)
    timestamp last_modified_timestamp_; ///< Last modified time

public:
    /**
     * @brief Default constructor
     * Initializes with "New_Text_Document.txt", readable and writeable true.
     */
    File();

    /**
     * @brief Constructor with filename and permissions.
     * @param filename Desired filename (validated).
     * @param isReadable Read permission.
     * @param isWriteable Write permission.
     */
    File(const std::string& filename, const bool& isReadable, const bool& isWriteable);

    // --- Getters ---
    bool isReadable() const;
    bool isWriteable() const;
    std::string getFilename() const;
    timestamp getLastModified() const;

    // --- Setters ---
    void setReadable(const bool& new_permission);
    void setWriteable(const bool& new_permission);
    bool setFilename(const std::string& filename);

    /**
     * @brief Returns a string representation of the file state.
     * Includes filename, permissions, and last modified timestamp.
     */
    std::string toString() const;
};

#endif // FILE_HPP
