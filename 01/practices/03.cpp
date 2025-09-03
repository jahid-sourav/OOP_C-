#include <bits/stdc++.h>
using namespace std;

class firstClass {
public:
    void printText() {
        printf("Hello World");
    }
};

void showMessage() {
    firstClass printObject;
    printObject.printText();
}

int main() {
    showMessage();
    return 0;
}
