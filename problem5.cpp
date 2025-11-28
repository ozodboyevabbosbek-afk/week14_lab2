#include <iostream>
#include <fstream>
#include <stdexcept>
using namespace std;

int main() {
    ifstream file("data.txt");

    try {
        if (!file.is_open()) {
            throw runtime_error("File not found");
        }

        int x;
        file >> x;
        cout << x;
    }
    catch (runtime_error &e) {
        cout << e.what();
    }

    return 0;
}
