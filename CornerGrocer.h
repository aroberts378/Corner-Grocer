#ifndef CORNERGROCER_H
#define CORNERGROCER_H

#include <map>
#include <string>

class CornerGrocer {
public:
    // Loads grocery items and counts their frequencies
    void loadData(const std::string& fileName);

    // Searches for one grocery item
    void findItemFrequency();

    // Displays all grocery items and frequencies
    void displayAllFrequencies() const;

    // Displays grocery items as a histogram
    void displayHistogram() const;

private:
    // Stores each grocery item and its frequency
    std::map<std::string, int> m_groceryItems;

    // Creates the frequency backup file
    void createBackupFile() const;
};

#endif
