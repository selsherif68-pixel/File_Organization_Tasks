#include <iostream>
#include <fstream>
#include <cstdio>
using namespace std;

int main() {
    ofstream outFile("grades.txt");
    if (!outFile) {
        cout << "Error opening grades.txt for writing." << endl;
        return 1;
    }

    int grade;
    cout << "Enter 5 integer grades:" << endl;
    for (int i = 0; i < 5; i++) {
        cin >> grade;
        outFile << grade << endl;
    }
    outFile.close();

    ifstream inFile("grades.txt");
    if (!inFile) {
        cout << "Error opening grades.txt for reading." << endl;
        return 1;
    }

    cout << "Grades in file:" << endl;
    while (inFile >> grade) {
        cout << grade << endl;
    }
    inFile.close();

    int gradeToDelete;
    cout << "Enter a grade to delete: ";
    cin >> gradeToDelete;

    ifstream srcFile("grades.txt");
    ofstream tempFile("temp.txt");
    if (!srcFile || !tempFile) {
        cout << "Error opening files for deletion." << endl;
        return 1;
    }

    while (srcFile >> grade) {
        if (grade != gradeToDelete) {
            tempFile << grade << endl;
        }
    }
    srcFile.close();
    tempFile.close();

    if (remove("grades.txt") != 0 || rename("temp.txt", "grades.txt") != 0) {
        cout << "Error replacing the original file." << endl;
        return 1;
    }

    cout << "Grade deleted and file updated successfully." << endl;
    return 0;
}
