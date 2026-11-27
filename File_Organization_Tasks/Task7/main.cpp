#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    ofstream outFile("names.txt");
    if (!outFile.is_open()) {
        return 1;
    }
    outFile << "Hadeer Mahmoud" << endl;
    outFile << "Youssef Ali" << endl;
    outFile << "Ahmed Mostafa" << endl;
    outFile << "Esraa Ebrahim" << endl;
    outFile.close();

    ifstream inFile("names.txt");
    if (!inFile.is_open()) {
        return 1;
    }

    vector<string> names;
    string line;
    while (getline(inFile, line)) {
        if (!line.empty()) {
            names.push_back(line);
        }
    }
    inFile.close();

    sort(names.begin(), names.end());

    for (size_t i = 0; i < names.size(); i++) {
        cout << names[i] << endl;
    }

    return 0;
}
