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
  rectangle r1[5];
  int i;
  for(i=0;i<=4;i++)
  {
  r1[i].input();
  }
  for(i=0;i<=4;i++)
  {
  r1[i].area();
  }
  for(i=0;i<=4;i++)
  {
  r1[i].perimeter();
  }
  for(i=0;i<=4;i++)
  {
  r1[i].display();
  }
  return 0;
}