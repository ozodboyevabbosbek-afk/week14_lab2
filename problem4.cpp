#include <iostream>
#include <stdexcept>
#include <string>
using namespace std;

int main() {
    string s;
    cout << "Enter a string: ";
    cin >> s;

    try {
        if (s.length() > 10) {
            throw runtime_error("Too long!");
        }
        cout << s;
    }
    catch (runtime_error &e) {
        cout << e.what();
    }

    return 0;
}
