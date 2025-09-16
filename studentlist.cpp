/*
NAME: Conner Smith
SECTION: 04
DATE: Nov, 22
*/
#include <iostream>
#include <fstream>  //file input/output
#include <string>
#include <vector>
#include "studentlist.h"

using namespace std;

StudentList::StudentList() {}
StudentList::~StudentList()
{
  //deallocate all info inside objects and then the array itself
}

bool StudentList::ImportFile(const char* filename)
{
  //This function should add all data from the given file (the parameter)
  //into the internally managed list of students

  ifstream fileIn(filename);
  if(!fileIn)
  {
    cout << "Sorry, that file cannot be opened.";
    return false;
  }
  int studentNum = 0;
  fileIn >> studentNum;
  roster.clear();
  roster.resize(studentNum);
  //import all info from file and add to internally stored list
  //if(data already present) size plus newsize

  //get number listed on file
  char line[100];

  for(int i = 0; i < studentNum; i++)
  {
    fileIn >> roster[i].lastname >> roster[i].firstname >> roster[i].course >> 
              roster[i].grade1 >> roster[i].grade2 >> roster[i].grade3 >> 
              roster[i].grade4 >> roster[i].grade5 >> roster[i].grade6 >> 
              roster[i].grade7 >> roster[i].grade8 >> roster[i].grade9;
  }

  fileIn.close();
  return true;
}
bool StudentList::CreateReportFile(const char* filename)
{
  ofstream output(filename);
  if(!output)
  {
    cout << "Sorry, that file cannot be created";
    return false;
  }

    output << "Student Report\n";
    output << "Last\tFirst\tCourse\n";
    for (const auto& s : roster) {
        output << s.lastname << "\t" << s.firstname << "\t" << s.course << "\n";
    }

  output.close();
  return true;
}
void StudentList::ShowList() const
{
    cout << "\tLast\tFirst\tCourse\n\n";
    for (const auto& s : roster) {
        cout << s.lastname << "\t" << s.firstname << "\t" << s.course << "\n";
      }

}
double StudentList::GetAverage(const Student& s) const {
    return (s.grade1 + s.grade2 + s.grade3 + s.grade4 + s.grade5 +
            s.grade6 + s.grade7 + s.grade8 + s.grade9) / 9.0;
};
