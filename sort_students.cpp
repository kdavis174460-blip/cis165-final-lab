/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.
 
*******************************************************************************/
#include <fstream>
#include <iomanip>
#include <iostream>
#include <string>
using namespace std;

const int STUDENTS = 100;
const int NAME = 12;
const int ID = 8;
const int GPA = 6;

int main()
{
    string names[STUDENTS];
    int ids[STUDENTS];
    double gpa[STUDENTS];
    int studentCount = 0;

    ifstream inputFile("student.txt");
    if (!inputFile.is_open())
    {
        cout << "ERROR: could not open input file student.txt. "
             << "Make sure it is in the program" << endl;
        return 1;
    }

    while (studentCount < STUDENTS &&
           inputFile >> names[studentCount] >> ids[studentCount] >> gpa[studentCount])
    {
        studentCount++;
    }
    inputFile.close();

    if (studentCount == 0)
    {
        cout << "Error: no records were read from student.txt." << endl;
        return 1;
    }

    for (int i = 1; i < studentCount; i++)
    {
        string currentName = names[i];
        int currentId = ids[i];
        double currentGpa = gpa[i];

        int n = i - 1;
        while (n >= 0 && names[n] > currentName)
        {
            names[n + 1] = names[n];
            ids[n + 1] = ids[n];
            gpa[n + 1] = gpa[n];
            n--;
        }

        names[n + 1] = currentName;
        ids[n + 1] = currentId;
        gpa[n + 1] = currentGpa;
    }

    ofstream outputFile("sorted_student.txt");
    if (!outputFile.is_open())
    {
        cout << "Error: could not create output file sorted_student.txt. "
             << "No sorted file was written." << endl;
        return 1;
    }

    outputFile << fixed << setprecision(1);
    outputFile << left << setw(NAME) << "Name"
               << right << setw(ID) << "ID"
               << setw(GPA) << "GPA" << endl;

    for (int i = 0; i < studentCount; i++)
    {
        outputFile << left << setw(NAME) << names[i]
                   << right << setw(ID) << ids[i]
                   << setw(GPA) << gpa[i] << endl;
    }

    if (!outputFile)
    {
        cout << "Error: a problem occurred while writing sorted_student.txt." << endl;
        return 1;
    }
    outputFile.close();

    double gpaTotal = 0.0;
    for (int i = 0; i < studentCount; i++)
    {
        gpaTotal += gpa[i];
    }
    double gpaAverage = gpaTotal / studentCount;

    cout << fixed << setprecision(2);
    cout << "Sorted " << studentCount << " records into sorted_student.txt." << endl;
    cout << "Average GPA: " << gpaAverage << endl;

    return 0;
}



