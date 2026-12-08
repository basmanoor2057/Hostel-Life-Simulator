#ifndef STUDENT_H
#define STUDENT_H

const int DAYS = 7;

// One day of the student's hostel life
struct DayRecord {
    float studyHours;
    float sleepHours;
    bool attended;
};

// The student and the whole week of records
struct Student {
    char name[30];
    int id;
    int semester;
    DayRecord week[DAYS];   // array of structures
    int daysLogged;         // how many days are filled in
};

void initStudent(Student *s, const char *name, int id, int semester);
bool logDay(Student *s, float study, float sleep, bool attended);

float totalStudyHours(const Student *s);
float averageSleep(const Student *s);
float attendancePercent(const Student *s);
int   sleepDeprivedDays(const Student *s);   // days with less than 6 hours sleep
float performanceScore(const Student *s);    // 0 to 100
void  displayWeeklySummary(const Student *s);

#endif