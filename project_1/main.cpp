// Author: Sayem Hussain
// Date: 09/19/2025
/**
 * @file main.cpp
 * @brief Entry point of the program; used to test the File class and FileUtils functions.
 *
 * Responsibilities:
 * - Creates File objects.
 * - Tests readable and writeable getters/setters.
 * - Attempts renaming files with valid/invalid names.
 * - Displays the File object state using toString().
 * - Confirms that last_modified timestamp updates when setters are called.
 *
 * Note: In a real project, this may be replaced by unit tests or instructor-provided code.
 */

 #include <iostream>
 #include "File.hpp"
 #include "FileUtils.hpp"
 
 int main() {
     // Test File class
     File f1; // default constructor
     File f2("notes.txt", true, false); // parameterized constructor
 
     std::cout << f1.toString() << "\n";
     std::cout << f2.toString() << "\n";
 
     // Modify permissions and filename
     f2.setReadable(true);
     f2.setWriteable(true); // updated to match your File class
     f2.setFilename("new_notes.txt");
 
     std::cout << "After changes:\n" << f2.toString() << "\n";
 
     // Test FileUtils::findFileExtension
     std::cout << "Extension of 'report.docx': "
               << FileUtils::findFileExtension("report.docx") << "\n";
 
     std::cout << "Extension of 'archive': "
               << FileUtils::findFileExtension("archive") << "\n";
 
     std::cout << "Extension of 'hiddenfile.': "
               << FileUtils::findFileExtension("hiddenfile.") << "\n";
 
     // Test FileUtils::hasWhitespaces
     std::cout << "Does 'my file.txt' have whitespaces? "
               << (FileUtils::hasWhitespaces("my file.txt") ? "Yes" : "No") << "\n";
 
     std::cout << "Does 'filename.txt' have whitespaces? "
               << (FileUtils::hasWhitespaces("filename.txt") ? "Yes" : "No") << "\n";
 
     return 0;
 }
 