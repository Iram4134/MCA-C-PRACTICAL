#include<iostream>
using namespace std;
int main()
{ 
  int x,y,z;
 cout<<"enter three no's:";
 cin>>x>>y>>z;
 if(x>y&&x>z)
 { 
  cout<<"x is greater";
 }
 else if(y>x&&y>z)
 {
  cout<<"y is greater";
 }
 else if(z>x&&z>y)
 {
  cout<<"z is greater";
 }
  return 0;
}