#include<iostream>
using namespace std;

class Person
{
public:
   string name;
};
class student : public Person
{
public:
   int roll;
   student (string Name)
   {
    name=Name;
   }
};
class  AssessmentReport : public student
{
public:
   int theory_mark;
   int lab_mark;
    
};
int main()
{
    cout<<"Enter the name: ";
    cin>>
    cout<<"Enter the roll: ";
    cin>>
    cout<<"Enter the roll: ";
    cin>>
    cout<<"Enter lab marks: ";
    cin>>
}
