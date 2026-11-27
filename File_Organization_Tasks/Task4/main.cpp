#include <iostream>
#include <fstream>
#include <string>
#include <vector>
using namespace std;

struct Person {
    string name;
    int age;
};

int main() {
    int n;
    cout << "Enter number of persons: ";
    cin >> n;
    cin.ignore();

    ofstream outFile("persons.txt");
    if (!outFile.is_open()) {
        return 1;
    }

    for (int i = 0; i < n; i++) {
        Person p;
        cout << "Enter name: ";
        getline(cin, p.name);
        cout << "Enter age: ";
        cin >> p.age;
        cin.ignore();

        outFile << p.name << endl << p.age << endl;
    }
    outFile.close();

    ifstream inFile("persons.txt");
    if (!inFile.is_open()) {
        return 1;
    }

    vector<Person> persons;
    Person temp;
    while (getline(inFile, temp.name) && (inFile >> temp.age)) {
        inFile.ignore();
        persons.push_back(temp);
    }
    inFile.close();

    if (persons.empty()) {
        return 0;
    }

    Person youngest = persons[0];
    Person oldest = persons[0];

    for (size_t i = 1; i < persons.size(); i++) {
        if (persons[i].age < youngest.age) {
            youngest = persons[i];
        }
        if (persons[i].age > oldest.age) {
            oldest = persons[i];
        }
    }

    ofstream resFile("results.txt");
    if (!resFile.is_open()) {
        return 1;
    }

    resFile << "Younger Person: " << youngest.name << " (" << youngest.age << ")" << endl;
    resFile << "Older Person: " << oldest.name << " (" << oldest.age << ")" << endl;
    resFile.close();

    return 0;
}
