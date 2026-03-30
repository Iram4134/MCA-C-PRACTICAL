#include<iostream>
using namespace std;
class rectangle
{
  int l,b,a,p;
  public:
  void input();
  void area();
  void perimeter();
  void display();
  rectangle large(rectangle obj)
  {
     if (obj.a>a)
     {
      return obj;
     }
     else
     {
      return *this;
     }
  }
};
void rectangle::input()
  {
    cout<<"Enter length and breath: "<<endl;
    cin>>l>>b;
  }
  void rectangle::area()
  {
    a=l*b;
  }
  void  rectangle::perimeter()
  {
    p=2*(l+b);
  }
  void rectangle:: display()
  {
    cout<<"length="<<l<<endl;
    cout<<"breadth="<<b<<endl;
    cout<<"Area="<<a<<endl;
    cout<<"perimeter="<<p<<endl;
    
  }
int main()
{
  rectangle r1,r2,r3;
  r1.input();
  r1.area();
  r1.perimeter();
  r1.display();
  r2.input();
  r2.area();
  r2.perimeter();
  r2.display();
  r3=r1.large(r2);
  r3.display();
  return 0;
}