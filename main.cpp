#include "student.h"
#include "simulation.h"
#include <iostream>
using namespace std;


int main() {
    Student s;
    initStudent(&s, "Izaan", 2, 1);   // name, id, semester

    int choice = 0;
    do {
        cout << "\n===== Hostel Life Simulator =====\n";
        cout << "1. Log a day\n";
        cout << "2. Show weekly summary\n";
        cout << "3. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        if (choice == 1) {
            float study, sleep;
            int present;
            cout << "Study hours: ";
            cin >> study;
            cout << "Sleep hours: ";
            cin >> sleep;
            cout << "Attended class? (1 = yes, 0 = no): ";
            cin >> present;
            if (!logDay(&s, study, sleep, present == 1)) {
                cout << "The week is already full (7 days).\n";
            }
        }
        else if (choice == 2) {
            displayWeeklySummary(&s);
        }
        else if (choice != 3) {
            cout << "Invalid choice, try again.\n";
        }
    } while (choice != 3);

    cout << "Goodbye!\n";
    return 0;
}