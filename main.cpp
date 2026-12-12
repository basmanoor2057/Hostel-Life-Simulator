#include "student.h"
#include "simulation.h"
#include "budget.h"
#include <iostream>
using namespace std;

int main() {

    Student s;
    Budget b;
    Meal menu[MENU_SIZE];

    initBudget(&b, 5000);
    loadMenu(menu);

    initStudent(&s, "Izaan", 2, 1);

    int choice = 0;

    do {
        cout << "\n===== HOSTEL LIFE SIMULATOR =====\n";
        cout << "1. Log a day\n";
        cout << "2. Show weekly summary\n";
        cout << "3. Display food menu\n";
        cout << "4. Log daily spending\n";
        cout << "5. Show budget summary\n";
        cout << "6. Start 7-day simulation\n";
        cout << "7. Exit\n";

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

        else if (choice == 3) {
            displayMenu(menu, MENU_SIZE);
        }

        else if (choice == 4) {

            float amount;

            cout << "Enter today's spending: Rs ";
            cin >> amount;

            if (amount < 0) {
                cout << "Invalid amount!\n";
            }
            else if (!logSpending(&b, amount)) {
                cout << "The budget week is already full (7 days).\n";
            }
            else {
                cout << "Spending recorded successfully!\n";
            }
        }

        else if (choice == 5) {
            displayBudgetSummary(&b);
        }

        else if (choice == 6) {
            startSimulation();
            displayFinalReport();
        }

        else if (choice != 7) {
            cout << "Invalid choice, try again.\n";
        }

    } while (choice != 7);

    cout << "Goodbye!\n";

    return 0;
}