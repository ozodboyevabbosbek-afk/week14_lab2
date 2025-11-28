#include <iostream>
#include <stdexcept>
using namespace std;

int main() {
    int index;
    cout << "Enter index: ";
    cin >> index;

    int arr[5] = {10, 20, 30, 40, 50};

    try {
        if (index < 0 || index > 4) {
            throw out_of_range("Index out of range");
        }
        cout << arr[index];
    }
    catch (out_of_range &e) {
        cout << e.what();
    }

    return 0;
}
