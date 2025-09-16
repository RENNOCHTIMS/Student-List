
/*
NAME: Conner Smith
SECTION: 04
DATE: Nov, 22
*/
#ifndef STUDENTLIST_H
#define STUDENTLIST_H

#include <string>
#include <vector>
using namespace std;

struct Student{
    string lastname;
    string firstname;
    string course;
    int grade1, grade2, grade3, grade4, grade5, grade6, grade7, grade8, grade9;
};
class StudentList
{
public:
   StudentList();		// starts out empty
   ~StudentList();		// cleanup (destructor)

   bool ImportFile(const char* filename);
   bool CreateReportFile(const char* filename);
   void ShowList() const;	// print basic list data
   double GetAverage(const Student& s) const;
   

private:
  vector<Student> roster;
};

#endif 