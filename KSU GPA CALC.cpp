#include <iostream>
#include <iomanip>
#include <string>
#include <limits>
using namespace std;

// Assignment: KSU GPA Calculator (Course Project)
// Programmer: Lauren Bennett
// IDE: Code::Blocks
//
// Summary:
// This program calculates a student's semester GPA.
// The user enters the number of courses taken,
// then enters credit hours and a letter grade for each course.
// The program validates all input, converts letter grades
// to grade points, totals quality points,
// and outputs the GPA.

const int MAX_COURSES = 8;
const int MIN_CREDITS = 1;
const int MAX_CREDITS = 6;

double getGradePoints(string grade);

int main()
{
    int numberOfCourses = 0;
    int credits[MAX_COURSES];
    string grades[MAX_COURSES];

    int totalCredits = 0;
    double totalGradeValue = 0.0;
    double gpa = 0.0;

    cout << "KSU GPA Calculator\n";
    cout << "---------------------\n\n";

    // -----------------------------
    // Validate number of courses
    // -----------------------------
    while (true)
    {
        cout << "How many courses are you taking this semester? "
             << "Enter a whole number between 1 and 8: ";

        if (!(cin >> numberOfCourses))
        {
            cout << "Invalid input. Please enter a NUMBER between 1 and 8.\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
        }

        if (numberOfCourses < 1 || numberOfCourses > MAX_COURSES)
        {
            cout << "Invalid number of courses. Please try again.\n";
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
        }

        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        break;
    }

    cout << endl;

    // -----------------------------
    // Loop through each course
    // -----------------------------
    for (int i = 0; i < numberOfCourses; i++)
    {
        cout << "Course " << (i + 1) << endl;

        // -----------------------------
        // Validate credit hours
        // -----------------------------
        while (true)
        {
            cout << "Enter credit hours for this course (1-6): ";

            if (!(cin >> credits[i]))
            {
                cout << "Invalid input. Please enter a NUMBER between 1 and 6.\n";
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                continue;
            }

            if (credits[i] < MIN_CREDITS || credits[i] > MAX_CREDITS)
            {
                cout << "Invalid credit hours. Please enter a value from 1 to 6.\n";
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                continue;
            }

            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            break;
        }

        // -----------------------------
        // Validate letter grade
        // -----------------------------
        double points;

        while (true)
        {
            cout << "Enter letter grade (Use uppercase, example: A, B+, C-): ";
            cin >> grades[i];

            points = getGradePoints(grades[i]);

            if (points == -1)
            {
                cout << "Invalid grade. Please enter a valid letter grade.\n";
                continue;
            }

            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            break;
        }

        totalCredits += credits[i];
        totalGradeValue += (points * credits[i]);

        cout << endl;
    }

    // -----------------------------
    // Calculate GPA
    // -----------------------------
    gpa = totalGradeValue / totalCredits;

    cout << "---------------------\n";
    cout << "Total Credits: " << totalCredits << endl;
    cout << "Semester GPA: " << fixed << setprecision(2) << gpa << endl;

    cout << "\nPress Enter to exit...";
    cin.get();

    return 0;
}

// -----------------------------------
// Converts letter grade to grade points
// -----------------------------------
double getGradePoints(string grade)
{
    if (grade == "A") return 4.0;
    else if (grade == "A-") return 3.7;
    else if (grade == "B+") return 3.3;
    else if (grade == "B") return 3.0;
    else if (grade == "B-") return 2.7;
    else if (grade == "C+") return 2.3;
    else if (grade == "C") return 2.0;
    else if (grade == "C-") return 1.7;
    else if (grade == "D+") return 1.3;
    else if (grade == "D") return 1.0;
    else if (grade == "D-") return 0.7;
    else if (grade == "F") return 0.0;
    else return -1;
}
