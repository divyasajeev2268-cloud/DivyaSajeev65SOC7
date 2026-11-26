#include<iostream>
#include<string>
using namespace std;

class Person
{
private:
string name;

public:
void read()
{
cout<<"The person is reading"<<endl;
}
};

class Student:public Person
{
private:
int roll_no;

public:
void read()
{
cout<<"The Student is Reading"<<endl;
}
};

int main()
{
Person p;
Student s;
s.read();
p.read();
return 0;
}

