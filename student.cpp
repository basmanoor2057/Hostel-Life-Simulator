#include <iostream>
#include "student.h"
using namespace std;

// Constructor
Student::Student() {
    name = "";
    studentID = 0;
    semester = 0;
    studyHours = 0;
    sleepHours = 0;
    presentDays = 0;
    totalDays = 0;
}

// Student Profile
void Student::setProfile(string n, int id, int sem) {
    name = n;
    studentID = id;
    semester = sem;
}

void Student::displayProfile() {
    cout << "\n--- Student Profile ---" << endl;
    cout << "Name: " << name << endl;
    cout << "Student ID: " << studentID << endl;
    cout << "Semester: " << semester << endl;
}

// Study Management
void Student::setStudyHours(float hours) {
    studyHours = hours;
}

void Student::displayStudyHours() {
    cout << "Study Hours: " << studyHours << endl;
}

// Sleep Management
void Student::setSleepHours(float hours) {
    sleepHours = hours;
}

void Student::displaySleepHours() {
    cout << "Sleep Hours: " << sleepHours << endl;
}

// Attendance Management
void Student::markAttendance(bool present) {
    totalDays++;

    if (present) {
        presentDays++;
    }
}

void Student::displayAttendance() {
    cout << "\n--- Attendance Record ---" << endl;
    cout << "Present Days: " << presentDays << endl;
    cout << "Total Days: " << totalDays << endl;

    if (totalDays > 0) {
        float percentage = (presentDays * 100.0) / totalDays;
        cout << "Attendance Percentage: " << percentage << "%" << endl;
    }
    else {
        cout << "No attendance recorded yet." << endl;
    }
}