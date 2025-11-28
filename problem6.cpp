#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter a number ";
    cin >> n;

    try {
        if (n > 100) {
            throw n;     // throw the integer itself
        }
        cout << n;
    }
    catch (int x) {
        cout << "Error: " << x;
    }

    return 0;
}
