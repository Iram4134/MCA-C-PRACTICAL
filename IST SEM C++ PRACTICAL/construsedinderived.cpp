#include<iostream>
using namespace std;
class temp
{
  int x,y;
  public:
  temp(int l,int m)
  {
    x=l;
    y=m;
  }
  void display()
  {
    cout<<"x="<<x<<" ";
    cout<<"y="<<y<<" ";
  }
};
class derive:public temp 
{
   int a;
  public:
  derive(int x1,int x2,int x3):temp(x1,x2)
  {
    a=x3;
  }
  void display1()
  {
   display();
   cout<<"z="<<a;
  }
};
int main()
{
  derive ob(3,4,5);
  ob.display1();
  return 0;
}
