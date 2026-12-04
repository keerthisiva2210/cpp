#include<iostream>
using namespace std;

class employee
{
private:
   long long phone;
public:
   void setphone(long long Ph)
   {
    phone=Ph;
   }
   long long getphone()
   {
    return phone;
   }
};
class Technician : public employee
{
public:
    string role;
    Technician (long long ph_no)
    {
        setphone(ph_no);
    }
};
int main()
{
   
    long long num;
    cout<<"Enter the phone number: ";
    cin>>num;
    Technician a(num);
    cout<<"Enter the role: ";
    cin>>a.role;
    cout<<a.role<<":"<<a.getphone();
}