#include <iostream>
#include <string>
using namespace std;
int main() {
    int n;
    cout << "Enter a number ";
    cin >> n;

    try {
        if (n == 0) {
            throw 0;
        }
        else if (n < 0) {
            throw string("Negative number!");
        }
        else {
            cout << "Valid";
        }
    }
    catch (int) {
        cout << "Zero";
    }
    catch (string &msg) {
        cout << msg;
    }

    return 0;
}
