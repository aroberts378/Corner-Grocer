#include "CornerGrocer.h"

#include <fstream>
#include <iostream>
#include <stdexcept>

using namespace std;

// Reads grocery items and counts their frequencies
void CornerGrocer::loadData(const string& fileName) {

    ifstream inputFile(fileName);

    // Check whether the input file opened successfully
    if (!inputFile.is_open()) {
        throw runtime_error("Unable to open grocery input file.");
    }

    string item;

    // Read each grocery item from the file
    while (getline(inputFile, item)) {

        // Remove Windows carriage-return characters
        if (!item.empty() && item.back() == '\r') {
            item.pop_back();
        }

        // Add a new item or increase its existing frequency
        m_groceryItems[item]++;
    }

    inputFile.close();

    // Create the backup file after counting all items
    createBackupFile();
}

// Creates a backup file containing grocery items and frequencies
void CornerGrocer::createBackupFile() const {

    ofstream outputFile("frequency.dat");

    // Check whether the backup file opened successfully
    if (!outputFile.is_open()) {
        throw runtime_error("Unable to create frequency backup file.");
    }

    // Write each grocery item and its frequency
    for (const auto& item : m_groceryItems) {
        outputFile << item.first << " " << item.second << endl;
    }

    outputFile.close();
}

// Searches for one grocery item and displays its frequency
void CornerGrocer::findItemFrequency() {

    string searchItem;

    cout << "Enter the grocery item to search for: ";
    getline(cin, searchItem);

    auto item = m_groceryItems.find(searchItem);

    if (item != m_groceryItems.end()) {
        cout << searchItem << " was purchased "
             << item->second << " time(s)." << endl;
    }
    else {
        cout << searchItem << " was not found." << endl;
    }
}

// Displays all grocery items and their frequencies
void CornerGrocer::displayAllFrequencies() const {

    cout << "\nGrocery Item Frequencies\n";
    cout << "------------------------\n";

    for (const auto& item : m_groceryItems) {
        cout << item.first << ": " << item.second << endl;
    }
}

// Displays grocery items as a histogram
void CornerGrocer::displayHistogram() const {

    cout << "\nGrocery Item Histogram\n";
    cout << "----------------------\n";

    for (const auto& item : m_groceryItems) {

        cout << item.first << " ";

        for (int count = 0; count < item.second; ++count) {
            cout << "*";
        }

        cout << endl;
    }
}
