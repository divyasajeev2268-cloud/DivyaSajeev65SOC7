#include <iostream>
using namespace std;

template <class T>
class Calculator 
{
public:
    T a;
    T b;

public:

    void accept() 
    {
        cout << "Enter the value of a: ";
        cin >> a;
        cout << "Enter the value of b: ";
        cin >> b;
    }

    T add() 
    {
        return a + b;
    }

    T Larger() 
    {
        return (a > b); 
    }

    void display() 
    {
        cout<<"The Addition is:"<<add()<<endl;
        cout<<"The Larger value is:"<<Larger()<<endl;
    }
};

int main() 
{

    Calculator<int>c1;
    c1.accept();
    c1.display();

    Calculator<float>c2;
    c2.accept();
    c2.display();

    return 0;
}