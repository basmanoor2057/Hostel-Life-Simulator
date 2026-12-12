#include <iostream>
#include <cstring>
#include "budget.h"
using namespace std;

void initBudget(Budget *b, float weeklyMoney) {
    b->weeklyMoney = weeklyMoney;
    b->daysLogged = 0;
    for (int i = 0; i < BUDGET_DAYS; i++) {
        b->spent[i] = 0;
    }
}

void loadMenu(Meal menu[]) {
    strcpy(menu[0].name, "Tea and Paratha");   menu[0].cost = 150; menu[0].calories = 450;
    strcpy(menu[1].name, "Chicken Biryani");   menu[1].cost = 350; menu[1].calories = 700;
    strcpy(menu[2].name, "Daal Chawal");       menu[2].cost = 200; menu[2].calories = 550;
    strcpy(menu[3].name, "Chicken Karahi");    menu[3].cost = 450; menu[3].calories = 750;
    strcpy(menu[4].name, "Sandwich");          menu[4].cost = 180; menu[4].calories = 400;
}

void displayMenu(const Meal menu[], int size) {
    cout << "\n--- Mess Menu ---\n";
    for (int i = 0; i < size; i++) {
        cout << i + 1 << ". " << menu[i].name << "  Rs " << menu[i].cost
             << "  (" << menu[i].calories << " cal)" << endl;
    }
}

// Saves one day's spending. Returns false if all 7 days are already used.
bool logSpending(Budget *b, float amount) {
    if (b->daysLogged >= BUDGET_DAYS) {
        return false;
    }
    b->spent[b->daysLogged] = amount;
    b->daysLogged++;
    return true;
}

float totalSpent(const Budget *b) {
    float total = 0;
    const float *p = b->spent;                 // pointer walks through the array
    for (int i = 0; i < b->daysLogged; i++, p++) {
        total += *p;
    }
    return total;
}

float remainingMoney(const Budget *b) {
    return b->weeklyMoney - totalSpent(b);
}

// Pointer search: finds the cheapest meal on the menu
const Meal* cheapestMeal(const Meal menu[], int size) {
    const Meal *best = menu;
    const Meal *p = menu;
    for (int i = 0; i < size; i++, p++) {
        if (p->cost < best->cost) {
            best = p;
        }
    }
    return best;
}

// Pointer search: the meal with most calories that costs no more than 'money'
// Returns nullptr if the student cannot afford any meal
const Meal* bestMealWithin(const Meal menu[], int size, float money) {
    const Meal *best = nullptr;
    const Meal *p = menu;
    for (int i = 0; i < size; i++, p++) {
        if (p->cost <= money) {
            if (best == nullptr || p->calories > best->calories) {
                best = p;
            }
        }
    }
    return best;
}

void displayBudgetSummary(const Budget *b) {
    cout << "\n===== Budget Summary =====\n";
    for (int i = 0; i < b->daysLogged; i++) {
        cout << "Day " << i + 1 << ": Rs " << b->spent[i] << endl;
    }
    cout << "Weekly money    : Rs " << b->weeklyMoney << endl;
    cout << "Total spent     : Rs " << totalSpent(b) << endl;
    cout << "Remaining       : Rs " << remainingMoney(b) << endl;

    if (remainingMoney(b) < 0) {
        cout << "Warning: you have spent more than your weekly money!\n";
    }
    else if (b->daysLogged > 0 && b->daysLogged < BUDGET_DAYS) {
        // Warning: money used up too fast for the number of days passed
        float usedPercent = (totalSpent(b) * 100.0f) / b->weeklyMoney;
        float daysPercent = (b->daysLogged * 100.0f) / BUDGET_DAYS;
        if (usedPercent > daysPercent + 15) {
            cout << "Warning: you are spending too fast. Your money may run out early.\n";
        }
    }
}