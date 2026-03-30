#include<iostream>
using namespace std;
class rectangle
{
  int l,b,a,p;
  public:
  void input()
  {
    cout<<"Enter length and breath: "<<endl;
    cin>>l>>b;
  }
  void display()
  {
    cout<<"length="<<l<<endl;
    cout<<"breadth="<<b<<endl;
    cout<<"Area="<<a<<endl;
    cout<<"perimeter="<<p<<endl;
    
  }
  void inline area()
  {
    a=l*b;
  }
  void inline perimeter()
  {
    p=2*(l+b);
  }
};
int main()
{
  rectangle r1,r2;
  r1.input();
  r1.area();
  r1.perimeter();
  r1.display();
  r2.input();
  r2.area();
  r2.perimeter();
  r2.display();
  return 0;
}
