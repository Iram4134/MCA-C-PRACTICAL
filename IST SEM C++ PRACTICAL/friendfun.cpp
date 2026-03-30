#include <iostream>
using namespace std;
class rectangle2;
class rectangle1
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
  void area()
  {
    a=l*b;
  }
  void perimeter()
  {
    p=2*(l+b);
  }
  friend void large(rectangle1 ob1,rectangle2 ob2);
};
class rectangle2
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
  void area()
  {
    a=l*b;
  }
  void perimeter()
  {
    p=2*(l+b);
  }
  friend void large(rectangle1 ob1,rectangle2 ob2);
};
void large(rectangle1 ob1,rectangle2 ob2)
{
  if(ob1.a>ob2.a)
  {
    cout<<"largest area="<<ob1.a;
  }
  else
  {
   cout<<"largest area="<<ob2.a; 
  }
}
int main()
{
  rectangle1 r1;
  rectangle2 r2;
  r1.input();
  r1.area();
  r1.perimeter();
  r1.display();
  r2.input();
  r2.area();
  r2.perimeter();
  r2.display();
  large(r1,r2);
  return 0;
}`
