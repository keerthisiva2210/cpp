#include<iostream>
using namespace std;

class reception
{
    public:
    void welcome(string Name)
    {
        cout<<"welcome "<<Name;
    }
    void welcome(string Name,string Dept)
    {
        cout<<"welcome "<<Name<<" to "<<Dept;
    }
};
int main()
{
    int choice;
    string name,dept;
    reception details;
    cout<<"Enter choice: ";
    cin>>choice;
    cout<<"Enter visitor name: ";
    cin>>name;
    if(choice==1)
    {
        details.welcome(name);
    }else if(choice==2)
    {
        cout<<"Enter department: ";
        cin>>dept;
        details.welcome(name,dept);
    }  
}