#include <iostream>
#include "studentlist.h"

using namespace std;

int main() {
    StudentList roster;

    // Step 1: Import students from file
    const char* inputFile = "students.txt";  // Replace with your actual file
    if (!roster.ImportFile(inputFile)) {
        cout << "Failed to import students from file.\n";
        return 1;
    }

    // Step 2: Show the roster on console
    cout << "=== Student Roster ===\n";
    roster.ShowList();
    cout << "=====================\n";

    // Step 3: Create a report file
    const char* reportFile = "student_report.txt";
    if (roster.CreateReportFile(reportFile)) {
        cout << "Report created successfully: " << reportFile << endl;
    } else {
        cout << "Failed to create report file.\n";
    }

    return 0;
}