#include <bits/stdc++.h>
using namespace std;

class print_something
{
private:
    void print()
    {
        printf("Hello World\n");
    }

public:
    int sum(int a, int b);
    void print_hello_world(){
        print();
    }
};

int print_something::sum(int x, int y)
{
    return x + y;
}

void addition_with_message()
{
    int a, b;
    printf("Enter The First Number: ");
    scanf("%d", &a);
    printf("Enter The Second Number: ");
    scanf("%d", &b);

    // For Sum
    print_something show_addition;
    printf("Sum: %d\n", show_addition.sum(a, b));

    // For Print Message
    print_something show_message;

    // For Testing: Access a private function
    // show_message.print();

    show_message.print_hello_world();
}

int main()
{
    addition_with_message();
    return 0;
}
