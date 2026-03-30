#include<iostream>
using namespace std;
class rectangle
{
  int l,b,a,p;
  public:
  rectangle(int x)//formal argument
  {
    l=x;
    b=20;
  }
  void display()
  {
    cout<<"length="<<l<<endl;
    cout<<"breadth="<<b<<endl;
    cout<<"Area="<<a<<endl;
    cout<<"perimeter="<<p<<endl;
    
  }
  void area()
  {
    a=l*b;
  }
  void perimeter()
  {
    p=2*(l+b);
  }
};
int main()
{
  rectangle r1(10);//actual argument
  r1.area();
  r1.perimeter();
  r1.display();
  return 0;
}