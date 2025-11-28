#include <iostream>
#include <stdexcept>
using namespace std;

int main() {
    int n;
    cin >> n;

    if (n % 2 != 0) {
        throw ("Odd number");
    } else {
        cout << "Even";
    }

    return 0;
}
