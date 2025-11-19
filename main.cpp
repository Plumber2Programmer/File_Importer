#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main() {

    ifstream file("sample.txt");

    if (!file) {
        cout << "Could not open file." << endl;
        return 1;
    }

    string line;

    while (getline(file, line)) {
        cout << line << endl;
    }

    return 0;
}
