#include<iostream>
using namespace std;
int main()
{
  int x=10;
  int *p1=&x;
  cout<<"value of x="<<x<<endl;
  cout<<"address of x="<<&x<<endl;
  cout<<p1<<endl;
  cout<<*p1<<endl;
  return 0;
}