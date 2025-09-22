// Author: Sayem Hussain
// Date: 09/19/2025
// File name: File.cpp
// Description: Implementation file for the File class. 
//              Provides constructors, getters, setters, and 
//              utility methods for working with files.

#include "File.hpp"
#include "FileUtils.hpp"
#include <chrono>
#include <sstream>

// Default constructor
File::File() 
    : filename_("New_Text_Document.txt"), 
      readable_(true), 
      writeable_(true),
      last_modified_timestamp_(cr::system_clock::now()) {}

// Constructor with parameters
File::File(const std::string& filename, const bool& isReadable, const bool& isWriteable) 
    : readable_(isReadable), 
      writeable_(isWriteable),
      last_modified_timestamp_(cr::system_clock::now()) {
    
    // Check if filename is empty or contains spaces
    if (filename.empty() || FileUtils::hasWhitespaces(filename)) {
        filename_ = "New_Text_Document.txt";
        return;
    }
    
    // Check if filename has no extension (no period at all)
    size_t dot_pos = filename.find_last_of('.');
    if (dot_pos == std::string::npos) {
        filename_ = filename + ".txt";
        return;
    }
    
    // Check if extension is empty (period is the last character)
    if (dot_pos == filename.length() - 1) {
        filename_ = filename + "txt";
        return;
    }
    
    // If filename starts with a dot (like .env), allow it
    if (dot_pos == 0) {
        filename_ = filename;
        return;
    }
    
    // Otherwise, accept the filename as is
    filename_ = filename;
}

// Getter for readable
bool File::isReadable() const {
    return readable_;
}

// Setter for readable
void File::setReadable(const bool& new_permission) {
    readable_ = new_permission;
    last_modified_timestamp_ = cr::system_clock::now();
}

// Getter for writeable
bool File::isWriteable() const {
    return writeable_;
}

// Setter for writeable
void File::setWriteable(const bool& new_permission) {
    writeable_ = new_permission;
    last_modified_timestamp_ = cr::system_clock::now();
}

// Getter for filename
std::string File::getFilename() const {
    return filename_;
}

// Setter for filename
bool File::setFilename(const std::string& filename) {
    if (filename.empty() || FileUtils::hasWhitespaces(filename)) {
        return false;
    }
    
    std::string oldExtension = FileUtils::findFileExtension(filename_);
    std::string newExtension = FileUtils::findFileExtension(filename);
    
    // Allow change if both have no extension
    if (oldExtension.empty() && newExtension.empty()) {
        filename_ = filename;
        last_modified_timestamp_ = cr::system_clock::now();
        return true;
    }
    
    // Prevent changing file type
    if (oldExtension != newExtension) {
        return false;
    }
    
    // Otherwise, update
    filename_ = filename;
    last_modified_timestamp_ = cr::system_clock::now();
    return true;
}

// Getter for last modified timestamp
timestamp File::getLastModified() const {
    return last_modified_timestamp_;
}

// Convert file info into a string (simplified version)
std::string File::toString() const {
    return "Filename: " + filename_ + "\n" +
           "Read: " + std::string(readable_ ? "y" : "n") + "\n" +
           "Write: " + std::string(writeable_ ? "y" : "n") + "\n" +
           "Last Modified: " + FileUtils::timestampToString(last_modified_timestamp_);
}
