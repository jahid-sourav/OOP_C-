#include <iostream>
using namespace std;

class Print {
private:
    int sum(int a, int b) {
        return a + b;
    }

public:
    void printText() {
        cout << "Thank You" << endl;
    }

    int twoSum(int x, int y) {
        return sum(x, y);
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
