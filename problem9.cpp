#include <iostream>
#include <stdexcept>
using namespace std;

void testFunction() {
    throw runtime_error("Error");
}

int main() {
    try {
        testFunction();
    }
    catch (...) {
        cout << "Caught in main";
    }

    return 0;
}
