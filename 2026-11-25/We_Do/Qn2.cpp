#include<iostream>
using namespace std;

class asset
{
protected:
int id;
};
class cylinder : public asset
{
private:
  int capacity;
public:
  void setcapacity(int Capacity)
  {
    capacity=Capacity;
  }
  int getcapacity()
  {
    return capacity;
  }
  void setid(int ID)
  {
    id=ID;
  }
  int getid()
  {
    return id;
  }
};
int main()
{
    cylinder data;
    int id,cl;
    cout<<"Enter the asset ID: ";
    cin>>id;
    cout<<"Enter the capacity in litres: ";
    cin>>cl;
    data.setid(id);
    data.setcapacity(cl);
    cout<<"Asset "<<id<<endl;
    cout<<"Capacity "<<cl<<endl;

}