#include<iostream>
using namespace std;

class Announcement
{
public:
   void show()
   {
    cout<<"General announcement";
   }
};
class SportsAnnouncement : public Announcement
{
public:
   void show()
   {
    cout<<"Sports announcement";
   }
};
int main()
{
    int choice;
    cout<<"Enter choice: ";
    cin>>choice;
    Announcement result1; 
    SportsAnnouncement result2;
    if(choice==1)
    {
        result1.show();
    }else if(choice==2)
    {
        result2.show();
    }else if(choice==3)
    {
        result1=result2;
        result1.show();
    }

}
