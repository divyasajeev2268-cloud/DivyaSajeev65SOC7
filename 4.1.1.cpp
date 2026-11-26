#include<iostream>
using namespace std;

class Calculator
{
public:
int add(int x,int y)
{
return x+y;
}

int add(int a,int b,int c)
{
return a+b+c;
}
};

int main()
{
Calculator cal;
cout<<"The Addition is:"<<cal.add(2,3);
cout<<"The Addition is:"<<cal.add(3,6,5);

return 0;
}
