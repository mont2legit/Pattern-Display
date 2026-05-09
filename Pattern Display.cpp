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
int getValidatedChoice();
void runProgram();
bool askToRepeat();

/*
    Module: displayMenu
    Purpose: Displays program options to the user
*/
void displayMenu()
{
    cout << "\n===== MENU =====\n";
    cout << "1. Run Program\n";
    cout << "2. Exit\n";
}

/*
    Module: getValidatedChoice
    Purpose: Ensures user enters valid menu option
*/
int getValidatedChoice()
{
    int choice;

    cout << "Enter choice: ";
    cin >> choice;

    while (choice < 1 || choice > 2)
    {
        cout << "Invalid input. Enter 1 or 2: ";
        cin >> choice;
    }

    return choice;
}

/*
    Module: runProgram
    Purpose: Main logic of the assignment goes here
*/
void runProgram()
{
    int value;

    cout << "\nEnter a number between 1 and 100: ";
    cin >> value;

    // Input validation example
    while (value < 1 || value > 100)
    {
        cout << "Invalid input. Try again: ";
        cin >> value;
    }

    cout << "You entered: " << value << endl;
}

/*
    Module: askToRepeat
    Purpose: Allows program to repeat
*/
bool askToRepeat()
{
    char again;

    cout << "\nWould you like to run again? (Y/N): ";
    cin >> again;

    return (again == 'Y' || again == 'y');
}

int main()
{
    int choice;

    do
    {
        displayMenu();
        choice = getValidatedChoice();

        if (choice == 1)
        {
            runProgram();
        }
        else
        {
            cout << "Exiting program...\n";
            break;
        }

    } while (askToRepeat());

    return 0;
}