#include <iostream>
#include <cstring>
#include "student.h"
using namespace std;

void initStudent(Student *s, const char *name, int id, int semester) {
    strncpy(s->name, name, 29);
    s->name[29] = '\0';
    s->id = id;
    s->semester = semester;
    s->daysLogged = 0;
    for (int i = 0; i < DAYS; i++) {
        s->week[i].studyHours = 0;
        s->week[i].sleepHours = 0;
        s->week[i].attended = false;
    }
}

// Saves one day. Returns false if the week is already full.
bool logDay(Student *s, float study, float sleep, bool attended) {
    if (s->daysLogged >= DAYS) {
        return false;
    }
    DayRecord *d = &s->week[s->daysLogged];   // pointer to the next empty day
    d->studyHours = study;
    d->sleepHours = sleep;
    d->attended = attended;
    s->daysLogged++;
    return true;
}

float totalStudyHours(const Student *s) {
    float total = 0;
    const DayRecord *p = s->week;             // pointer walks through the array
    for (int i = 0; i < s->daysLogged; i++, p++) {
        total += p->studyHours;
    }
    return total;
}

float averageSleep(const Student *s) {
    if (s->daysLogged == 0) return 0;
    float total = 0;
    const DayRecord *p = s->week;
    for (int i = 0; i < s->daysLogged; i++, p++) {
        total += p->sleepHours;
    }
    return total / s->daysLogged;
}

float attendancePercent(const Student *s) {
    if (s->daysLogged == 0) return 0;
    int present = 0;
    const DayRecord *p = s->week;
    for (int i = 0; i < s->daysLogged; i++, p++) {
        if (p->attended) present++;
    }
    return (present * 100.0f) / s->daysLogged;
}

int sleepDeprivedDays(const Student *s) {
    int count = 0;
    const DayRecord *p = s->week;
    for (int i = 0; i < s->daysLogged; i++, p++) {
        if (p->sleepHours < 6) count++;
    }
    return count;
}

// Study (40%), attendance (40%) and sleep health (20%) combined into one score
float performanceScore(const Student *s) {
    if (s->daysLogged == 0) return 0;
    float studyPart = (totalStudyHours(s) / s->daysLogged) / 6.0f;   // 6 h/day is the target
    if (studyPart > 1) studyPart = 1;
    float attendPart = attendancePercent(s) / 100.0f;
    float sleepPart = 1.0f - (float)sleepDeprivedDays(s) / s->daysLogged;
    return (studyPart * 40) + (attendPart * 40) + (sleepPart * 20);
}

void displayWeeklySummary(const Student *s) {
    cout << "\n===== Weekly Summary: " << s->name << " (ID " << s->id << ") =====\n";
    for (int i = 0; i < s->daysLogged; i++) {
        cout << "Day " << i + 1 << ": Study " << s->week[i].studyHours
             << "h, Sleep " << s->week[i].sleepHours << "h, "
             << (s->week[i].attended ? "Present" : "Absent") << endl;
    }
    cout << "Total study hours : " << totalStudyHours(s) << endl;
    cout << "Average sleep     : " << averageSleep(s) << " hours" << endl;
    cout << "Attendance        : " << attendancePercent(s) << "%" << endl;
    cout << "Sleep-deprived days: " << sleepDeprivedDays(s) << endl;
    cout << "Performance score : " << performanceScore(s) << " / 100" << endl;
    if (sleepDeprivedDays(s) >= 3) {
        cout << "Warning: you are not sleeping enough. Your health and results may suffer.\n";
    }
}