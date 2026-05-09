// File Name: Chapter5Ex11.cpp
// Developer/Programmer: Monte Gatlin
// Date: 5/26
// Requirements:
// - Program must use at least 3 modules (including main)
// - Input must be validated
// - Program must be repeatable (loop until user quits)
// - Modular procedural design (no classes/objects)
// - Display results based on validated user input

#include <iostream>
using namespace std;

// Function prototypes
void displayMenu();
void showPatternA();
void showPatternB();
bool runAgain();

/*
    Module: displayMenu
    Purpose: Displays program menu options
*/
void displayMenu()
{
    cout << "\n===== PATTERN MENU =====\n";
    cout << "1. Display Patterns\n";
    cout << "2. Exit\n";
}

/*
    Module: showPatternA
    Purpose: Displays increasing + pattern
*/
void showPatternA()
{
    cout << "\nPattern A:\n";

    for (int i = 1; i <= 10; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            cout << "+";
        }
        cout << endl;
    }
}

/*
    Module: showPatternB
    Purpose: Displays decreasing + pattern
*/
void showPatternB()
{
    cout << "\nPattern B:\n";

    for (int i = 10; i >= 1; i--)
    {
        for (int j = 1; j <= i; j++)
        {
            cout << "+";
        }
        cout << endl;
    }
}

/*
    Module: runAgain
    Purpose: Asks user if program should repeat
*/
bool runAgain()
{
    char choice;

    cout << "\nWould you like to run again? (Y/N): ";
    cin >> choice;

    // Input validation
    while (choice != 'Y' && choice != 'y' &&
        choice != 'N' && choice != 'n')
    {
        cout << "Invalid input. Enter Y or N: ";
        cin >> choice;
    }

    return (choice == 'Y' || choice == 'y');
}

int main()
{
    int choice;

    do
    {
        displayMenu();

        cout << "Enter choice: ";
        cin >> choice;

        // Input validation
        while (choice < 1 || choice > 2)
        {
            cout << "Invalid choice. Enter 1 or 2: ";
            cin >> choice;
        }

        if (choice == 1)
        {
            showPatternA();
            showPatternB();
        }
        else
        {
            cout << "Exiting program...\n";
            break;
        }

    } while (runAgain());

    return 0;
}