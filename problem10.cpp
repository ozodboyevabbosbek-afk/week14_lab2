#include <iostream>
#include <stdexcept>
using namespace std;

int main() {
    int x;
    cin >> x;

    try {
        if (x != 0) {
            throw runtime_error("Error");
        }
    }
    catch (...) {
        // nothing needed here
    }

    cout << "Done";

    return 0;
}

