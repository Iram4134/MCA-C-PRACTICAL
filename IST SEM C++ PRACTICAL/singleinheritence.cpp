#include<iostream>
using namespace std;
class rectangle
{
  
  public:
  int l,b,a,p;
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
  void area()
  {
    a=l*b;
  }
  void perimeter()
  {
    p=2*(l+b);
  }
};
class rectangle2:public rectangle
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
  rectangle2 r1;
  r1.input();
  r1.area();
  r1.perimeter();
  r1.display();
  r1.getch();
  r1.volume();
  return 0;
}