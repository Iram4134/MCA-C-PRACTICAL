#include<iostream>
using namespace std;
int area(int,int,int*);
int perimeter(int,int,int*);
int main()
{
  int l,b,a,p;
  cout<<"Enter length and breadth:"<<endl;
  cin>>l>>b;
  area(l,b,&a); //l,b call by value a call by reference
  cout<<"Area="<<a;
  perimeter(l,b,&p); //l,b call by value p call by reference
  cout<<"perimeter="<<p;
  return 0;
}
int area(int x,int y,int*p1)
{
  *p1=x*y; 
    
}
int perimeter(int x,int y,int*p2)
{
  *p2=2*(x+y); 
}