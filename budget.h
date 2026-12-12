#ifndef BUDGET_H
#define BUDGET_H

const int BUDGET_DAYS = 7;
const int MENU_SIZE = 5;

// One food item on the hostel mess menu
struct Meal {
    char name[20];
    float cost;
    int calories;
};

// The student's money for the week
struct Budget {
    float weeklyMoney;
    float spent[BUDGET_DAYS];   // money spent on each day
    int daysLogged;
};

void initBudget(Budget *b, float weeklyMoney);
void loadMenu(Meal menu[]);                       // fills the 5 menu items
void displayMenu(const Meal menu[], int size);

bool logSpending(Budget *b, float amount);        // false if the week is full
float totalSpent(const Budget *b);
float remainingMoney(const Budget *b);

const Meal* cheapestMeal(const Meal menu[], int size);
const Meal* bestMealWithin(const Meal menu[], int size, float money);

void displayBudgetSummary(const Budget *b);

#endif