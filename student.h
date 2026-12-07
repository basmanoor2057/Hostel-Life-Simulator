#ifndef STUDENT_H
#define STUDENT_H

#include <string>
using namespace std;

class Student {
private:
    string name;
    int studentID;
    int semester;
    float studyHours;
    float sleepHours;
    int presentDays;
    int totalDays;

public:
    Student();

    void setProfile(string n, int id, int sem);
    void displayProfile();

    void setStudyHours(float hours);
    void displayStudyHours();

    void setSleepHours(float hours);
    void displaySleepHours();

    void markAttendance(bool present);
    void displayAttendance();
};

#endif