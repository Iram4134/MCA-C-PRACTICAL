#include<iostream>
using namespace std;
enum days { monday,tuesday=20,wednsday,thursday,friday };
int main()
{
   days x = monday;
   cout<<x<<endl;
    days y = tuesday;
   cout<<y<<endl;
    days z = wednsday;
   cout<<z<<endl;
    days a = thursday;
   cout<<a<<endl;
    days b = friday;
   cout<<b<<endl;
   return 0;
}