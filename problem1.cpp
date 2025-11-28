#include <iostream>
#include <stdexcept>
using namespace std;

int main() {
    int a, b;
    cout << "Enter First Number: ";
    cin >> a;
    cout << "Enter Second Number: ";
    cin >> b;

    try {
        if (b == 0) {
            throw ("Division by zero!");
        }
        cout <<"division is " << a / b;
    }
    catch (const char * msg) {
        cout << msg << endl;
    }

    return 0;
}
