#include<iostream>
using namespace std;
extern int externvar;//extern
void showextern()
{
  cout<<"extern variable value:"<<externvar<<endl;
}
int externvar=100;
void counterfunction()
{
  static int counter=0;//static 
  counter++;
  cout<<"static variable/counter value:"<<counter<<endl;
}
int main()
{
  auto a=10;//auto
  cout<<"auto variable value:"<<a<<endl;
  register int r=20;//register
  cout<<" register variable value:"<<r<<endl;
  counterfunction();
  counterfunction();
  counterfunction();
  showextern();
  return 0;
}