#include <iostream>
using namespace std;

class Print {
public:
    void printText() {
        cout << "Thank You" << endl;
    }

    int twoSum(int x, int y) {
        return x + y;
    }
};

void showText() {
    int a, b;
    cout << "Enter the first number: ";
    cin >> a;
    cout << "Enter the second number: ";
    cin >> b;

    Print printObject;
    cout << "Total: " << printObject.twoSum(a, b) << endl;
    printObject.printText();
}

int main() {
    showText();
    return 0;
}
