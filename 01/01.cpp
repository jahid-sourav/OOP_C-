#include <bits/stdc++.h>
using namespace std;

class Dog
{
private:
    void show()
    {
        cout<<"Hellow show";
    }
public:
    int sum(int a, int b);
};

int Dog:: sum (int a, int b)
{
    return a+b;
}
int main()
{
    int n1, n2;
    cin>>n1;
    cin>>n2;
    Dog dog1;
    cout<<dog1.sum(n1,n2);
    Dog dog2;
    dog2.show();
}
