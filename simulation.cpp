#include <iostream>
#include "simulation.h"

using namespace std;

void startSimulation()
{
    cout << "\n========== HOSTEL LIFE SIMULATOR ==========\n";

    cout << "\nStarting 7-Day Hostel Simulation...\n";

    for (int day = 1; day <= 7; day++)
    {
        cout << "\nDay " << day << " of the simulation\n";

        cout << "Study: Manage your study routine.\n";
        cout << "Sleep: Maintain a healthy sleep schedule.\n";
        cout << "Attendance: Attend your university classes.\n";
        cout << "Budget: Manage your daily expenses.\n";
    }

    cout << "\n7-Day Simulation Completed!\n";
}

void displayFinalReport()
{
    cout << "\n========== FINAL SIMULATION REPORT ==========\n";

    cout << "Simulation Duration: 7 Days\n";
    cout << "Student Activities: Study, Sleep and Attendance\n";
    cout << "Budget Activities: Food and Expenses\n";

    cout << "\nThank you for using Hostel Life Simulator!\n";
}