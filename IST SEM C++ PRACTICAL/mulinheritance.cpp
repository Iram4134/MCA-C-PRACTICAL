#include<iostream>
using namespace std;
class rectangle
{
  
  public:
  int l,b,a;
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
    
    
  }
  void area()
  {
    a=l*b;
  }
};
class rectangle2
{
  int l2,b2,p;
  public:
   void input2()
    {
    cout<<"Enter length and breath: "<<endl;
    cin>>l2>>b2;
   }
  void perimeter()
  {
    p=2*(l2+b2);
    cout<<"perimeter="<<p<<endl;
  }
};
class rectangle3:public rectangle,public rectangle2
{

  int h,v;
  public:
  getch()
  {
    cout<<"Enter height: "<<endl;
    cin>>h;
  }
  volume()
  {
   v=l*b*h;
   cout<<"volume="<<v<<endl; 
  }
};
int main()
{
  rectangle3 r1;
  r1.input();
  r1.input2();
  r1.area();
  r1.perimeter();
  r1.display();
  r1.getch();
  r1.volume();
  return 0;
}