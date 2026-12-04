#include<iostream>
#include<iomanip>
using namespace std;

class  BoardCalculator 
{
public:
  int area(int side)
  {
    side=side*side;
   return side;
  }
  double area(double l, double b)
  {
    double rec;
    rec=l*b;
    return rec;
  }
};
int main()
{
    int choice,s;
    double length,width;
    cout<<"Enter choice: ";
    cin>>choice;
     BoardCalculator values;
     if(choice==1)
     {
        cout<<"Enter side: ";
        cin>>s;
        int result=values.area(s);
         cout<<"Area: "<<fixed<<setprecision(2)<<result<<" square metres ";
     }
     else if(choice==2)
     {
        cout<<"Enter length: ";
        cin>>length;
        cout<<"Enter width: ";
        cin>>width;
        double result=values.area(length,width);
        cout<<"Area: "<<fixed<<setprecision(2)<<result<<" square metres ";
     }
}