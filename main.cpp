#include "CornerGrocer.h"

#include <iostream>
#include <string>
#include <exception>

using namespace std;

int main() {

    CornerGrocer groceryTracker;

    try {

        // Load grocery data from the input file
        groceryTracker.loadData("CS210_Project_Three_Input_File.txt");

        string choice;

        // Display the menu until the user chooses to exit
        do {

            cout << "\n===== Corner Grocer =====\n";
            cout << "1. Search for an item\n";
            cout << "2. Display all item frequencies\n";
            cout << "3. Display item histogram\n";
            cout << "4. Exit\n";

            cout << "Enter your choice: ";
            getline(cin, choice);

            if (choice == "1") {
                groceryTracker.findItemFrequency();
            }
            else if (choice == "2") {
                groceryTracker.displayAllFrequencies();
            }
            else if (choice == "3") {
                groceryTracker.displayHistogram();
            }
            else if (choice == "4") {
                cout << "Thank you for using Corner Grocer. Goodbye!\n";
            }
            else {
                cout << "Invalid choice. Please select 1, 2, 3, or 4.\n";
            }

        } while (choice != "4");

    }
    catch (const exception& error) {
        cerr << "Error: " << error.what() << endl;
        return 1;
    }

    return 0;
}
