#include <iostream>
#include <fstream>
#include <sstream>
#include <string>
#include <vector>
#include <unordered_map>
#include <algorithm>
#include <cctype>
#include <limits>

using namespace std;

//Structure to hold course information
struct Course {
    string courseNumber;
    string title;
    vector<string> prereqs;
};

// Global hash table: key = courseNumber, value = Course
unordered_map<string, Course> courseHash;

// Global vector to maintain insertion order
vector<string> courseOrder;

// Helper: Trim whitespace from both ends of a string
string trim(const string& str) {
    size_t first = str.find_first_not_of(" \t\n\r");
    if (first == string::npos) {
        return "";

    }
    size_t last = str.find_last_not_of(" \t\n\r");
    return str.substr(first, last - first + 1);
}

// Helper: convert a string to uppercase (for course numbers)
string toUpperStr(const string& str) {
    string result = str;
    transform(result.begin(), result.end(), result.begin(), [](unsigned char c) { return toupper(c); });
    return result;
}

void loadcourseHashTable(const string& filename, bool verbose) {
    ifstream file(filename);
    if (!file.is_open()) {
        if (verbose) {
            cout << "Error: could not open file \"" << filename << "\"." << endl;
        }
        return;

    }
    
    courseHash.clear();
    courseOrder.clear();
    string line;
    int lineNumber = 0;
    vector<string> errors;

    while (getline(file, line)) {
        ++lineNumber;
        if (line.empty()) {
            continue;

        }

        vector<string> tokens;
        string token;
        stringstream ss(line);

        while (getline(ss, token, ',')) {
            tokens.push_back(trim(token));
        }

        if (tokens.size() < 2) {
            errors.push_back("Line " + to_string(lineNumber) + ": Invalid format (need at least courseNumber and title).");
            continue;
        }

        Course c;
        c.courseNumber = toUpperStr(tokens[0]);
        c.title = tokens[1];
        c.prereqs.clear();

        for (size_t i = 2; i < tokens.size(); ++i) {
            if (!tokens[i].empty()) {
                c.prereqs.push_back(toUpperStr(tokens[i]));
            }

        }

        courseHash[c.courseNumber] = c;
        courseOrder.push_back(c.courseNumber);

    }
    file.close();

    // Validate that all prerequisites exist as courses in the table 
    for (const auto& pair : courseHash) {
        const Course& c = pair.second;
        for (const string& prereq : c.prereqs) {
            if (courseHash.find(prereq) == courseHash.end()) {
                errors.push_back("Prerequisites \"" + prereq + "\" for course " + 
                    c.courseNumber + " is missing from file.");
            }
        }
    }
    if (verbose) {
        cout << "Courses loaded: " << courseHash.size() << endl;

        if (!errors.empty()) {
            cout << "Warnings/Errors found while loading courses:" << endl;
            for (const string& e : errors) {
                cout << "  - " << e << endl;
            }
        }
    }
       
     }

         // print all courses in alphanumeric order (by courseNumber)
         void printAllCoursesHashTable() {
                if (courseHash.empty()) {
                        cout << "No course data loaded. Please load the data structure first." << endl;
                        return;

                }

                vector<string> keys;
                keys.reserve(courseHash.size());
                for (const auto& pair : courseHash) {
                        keys.push_back(pair.first);
                }
                sort(keys.begin(), keys.end());

                cout << "Here is a sample schedule:" << endl;
                for (const string& key : keys) {
                        const Course& course = courseHash[key];
                        cout << course.courseNumber << ", " << course.title <<  endl;

                            }

                        }

            // print course information (title and prerequisites) for a single course 
               void searchCourseHashTable(const string& courseNumberInput) {
        if (courseHash.empty()) {
            cout << "No course data loaded. Please load the data structure first." << endl;
            return;
        }

        string courseNumber = toUpperStr(courseNumberInput);

        auto it = courseHash.find(courseNumber);
        if (it == courseHash.end()) {
            cout << "Course not found." << endl;
            return;

        }

        const Course& course = it->second;
        cout << course.courseNumber << ", " << course.title << endl;

        if (course.prereqs.empty()) {
            cout << "Prerequisites: None" << endl;
            return;

        }

        cout << "Prerequisites: ";
        for (size_t i = 0; i < course.prereqs.size(); ++i) {
            const string& prereqNum = course.prereqs[i];
            cout << prereqNum;
            if (i < course.prereqs.size() - 1) {
                cout << ", ";
            }
        }
        cout << endl;
    }

// Show menu and process user choices 
void showMenuHashTable() {
    int choice = 0;
    bool running = true;

    // Auto-load the default course file at startup
    loadcourseHashTable("courses.csv", false);

    cout << "Welcome to the course planner." << endl;

    while (running) {
        cout << "1. Load Data Structure." << endl;
        cout << "2. Print Course List." << endl;
        cout << "3. Print Course." << endl;
        cout << "9. Exit" << endl;
        cout << "What would you like to do? ";

        if (!(cin >> choice)) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Invalid input. Please enter a number." << endl;
            continue;
        }

        switch (choice) {
            case 1: {
                string filename;
                cout << "Enter file name to load: ";
                cin >> filename;
                loadcourseHashTable(filename, true);
                break;
            }
            case 2:
                printAllCoursesHashTable();
                break;
            case 3: {
                string courseNum;
                cout << "What course do you want to know about? ";
                cin >> courseNum;
                searchCourseHashTable(courseNum);
                break;
            }
            case 9:
                cout << "Thank you for using the course planner!" << endl;
                running = false;
                break;
            default:
                cout << choice << " is not a valid option." << endl;
                break;
        }
    }
}

int main() {
    showMenuHashTable();
    return 0;
    
}