#include<iostream>
using namespace std;

class Person
{
public:
virtual void walk()
{
cout<<"WALKING"<<endl;
}
};
class Student:public Person
{
public:
void walk()
{
cout<<"STUDENT IS WALKING"<<endl;
}
};

int main()
{
Person *ptr;
Student s;
ptr=&s;
ptr->walk();

return 0;
}
