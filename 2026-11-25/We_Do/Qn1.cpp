#include<iostream>
using namespace std;

class person
{
private:
   string name;
public:
   string getname()
   {
    return name;
   }
   void setname(string Name)
   {
    name=Name;
   }
};
class instructor : public person
{
private:
   string subject;
public:
      void setsubject(string Subject)
   {
    subject=Subject;
   }
     string getsubject()
   {
    return subject;
   }
};
int main()
{
    instructor details;
    string name,sub;
    cout<<"Enter the name: ";
    cin>>name;
    cout<<"Enter the subject: ";
    cin>>sub;
    details.setname(name);
    details.setsubject(sub);
    cout<<name<<" teaches "<<sub;

}