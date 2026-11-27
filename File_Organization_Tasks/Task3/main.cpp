#include <iostream>
#include <fstream>
using namespace std;

int main() {
    fstream file("welcome.txt", ios::out | ios::in | ios::trunc);
    if (!file.is_open()) {
        return 1;
    }

    file << "Hello Everybody";
    file.seekp(11, ios::beg);
    file << "one";
    file.close();

    ofstream finalFile("welcome.txt", ios::out | ios::trunc);
    finalFile << "Hello Everyone";
    finalFile.close();

    return 0;
}
