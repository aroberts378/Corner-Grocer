# Corner Grocer

## Project Overview

Corner Grocer is a C++ console application that analyzes a grocery store's daily item list. It reads grocery items from a text file, counts how often each item appears, and lets the user search for an item or view all item frequencies. It also displays a text histogram and creates a backup file named `frequency.dat`.

## Project Files

The repository should contain these project files:

- `main.cpp` — displays the menu, accepts the user's selection, and calls the corresponding class function.
- `CornerGrocer.h` — declares the `CornerGrocer` class, its public functions, and its private data.
- `CornerGrocer.cpp` — implements file loading, frequency counting, searching, frequency display, histogram display, and backup-file creation.
- `CS210_Project_Three_Input_File.txt` — the input data file supplied with the assignment.
- `frequency.dat` — the generated backup containing each grocery item and its frequency.

## How the Program Works

When the program starts, it loads the input file and stores item counts in a `std::map<string, int>`. The menu provides four options:

1. Search for an item's frequency.
2. Display all item frequencies.
3. Display a histogram in which each asterisk represents one occurrence.
4. Exit the program.

The program also writes the item names and their counts to `frequency.dat`. The map organizes the output alphabetically.

## Reflection

### 1. Summarize the project and the problem it was solving.

I developed Corner Grocer to solve a simple inventory-analysis problem: identifying how often grocery items appear in a store's daily input list. Instead of manually counting repeated item names, the program reads the file and calculates each item's frequency. Users can search for an individual item, view all counts, or see the counts represented as a histogram. The program also creates a backup file so the frequency data is available separately.

### 2. What did you do particularly well?

I organized the solution into a class with separate functions for loading data, searching, displaying frequencies, displaying the histogram, and creating the backup file. This kept the responsibilities of each function clear. I also used a map so repeated item names could be counted and displayed in alphabetical order. I tested each menu option and checked that the backup file was generated. During testing, I corrected a line-ending issue so item names were counted consistently.

### 3. Where could you enhance your code? How would these improvements make your code more efficient, secure, and so on?

I could improve the program by validating and cleaning input more thoroughly, including handling blank lines and extra spaces. I could also make searches case-insensitive so that entries such as “apples” and “Apples” are treated as the same item. Additional tests for an empty file, missing input file, and invalid menu selections would make the program more reliable. For a larger application, I would also make the input and backup file paths configurable rather than hard-coded.

### 4. Which pieces of the code did you find most challenging to write, and how did you overcome this? What tools or resources are you adding to your support network?

The most challenging part was connecting file input, the map data structure, and the menu functions so that the information loaded from the file was used consistently throughout the program. I worked through the program in smaller steps, tested each function, and used the compiler output and program results to find issues. I also used OnlineGDB to compile and run the program. Going forward, I will continue using course materials, C++ documentation, compiler diagnostics, debugging tools, and GitHub to support my learning and track my work.

### 5. What skills from this project will be particularly transferable to other projects or course work?

The skills I practiced include object-oriented programming, defining and implementing class functions, using maps, reading and writing files, looping through collections, using conditional statements, handling exceptions, and testing program behavior. These skills are useful in future C++ assignments and in programs that need to organize, process, search, or save data.

### 6. How did you make this program maintainable, readable, and adaptable?

I separated the class declaration from its implementation by using a header file and a source file. I gave functions and variables descriptive names, added comments to explain important operations, and kept each function focused on a specific task. I also used a private map to keep the stored data encapsulated within the class. This organization makes the program easier to read, troubleshoot, and extend with additional features.

## AI Use Acknowledgment

I used ChatGPT as a learning and debugging aid while planning the program structure, understanding C++ concepts, reviewing code, and troubleshooting a file-formatting issue. I tested the program in OnlineGDB and reviewed the program's behavior and output as I worked through the implementation.
