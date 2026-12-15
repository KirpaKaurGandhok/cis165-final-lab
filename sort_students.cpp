#include <iostream>
#include <fstream>
#include <iomanip>
#include <string>
using namespace std;
int main() {
    const int SIZE = 5;
    string names[SIZE];
    int ids[SIZE];
    double gpas[SIZE];
    fstream inputFile("student.txt", ios::in);
    if (!inputFile.is_open()) {
        cout << "Error: Could not open student.txt." << endl;
        return 1;
    }
    for (int i = 0; i < SIZE; i++) {
        inputFile >> names[i] >> ids[i] >> gpas[i];
    }
    inputFile.close();
    fstream outputFile("sorted_student.txt", ios::out);
    if (!outputFile.is_open()) {
        cout << "Error: Could not open sorted_student.txt." << endl;
        return 1;
    }
    for (int i = 0; i < SIZE - 1; i++) {
        for (int j = 0; j < SIZE - 1 - i; j++) {
            if (names[j] > names[j + 1]) {
                string tempName = names[j];
                names[j] = names[j + 1];
                names[j + 1] = tempName;

                int tempID = ids[j];
                ids[j] = ids[j + 1];
                ids[j + 1] = tempID;

                double tempGPA = gpas[j];
                gpas[j] = gpas[j + 1];
                gpas[j + 1] = tempGPA;
            }
        }
    }
    outputFile << left << setw(15) << "Name"
               << right << setw(8) << "ID"
               << setw(8) << "GPA" << endl;

    for (int i = 0; i < SIZE; i++) {
        outputFile << left << setw(15) << names[i]
                   << right << setw(8) << ids[i]
                   << setw(8) << fixed << setprecision(1) << gpas[i]
                   << endl;
    }
    outputFile.close();
    cout << "Students sorted successfully." << endl;
    cout << "Results saved to sorted_student.txt." << endl;
    return 0;
}