#include<iostream>
using namespace std;
struct student
{
  int rno,p,c,m,sum,avg;
  char name[30];
};
int main()
{
  struct student x;
  cout<<"Enter rollno,name and marks of three subjects: ";
  cin>>x.rno>>x.p>>x.c>>x.m;
  cin>>x.name;
  x.sum=x.p+x.c+x.m;
  x.avg=x.sum/3;
  cout<<"rollno="<<x.rno<<endl;
  cout<<"name="<<x.name<<endl;
  cout<<"physics marks="<<x.p<<endl;
  cout<<"chemistry marks="<<x.c<<endl;
  cout<<"maths marks="<<x.m<<endl;
  cout<<"sum of marks="<<x.sum<<endl;
  cout<<"average of marks="<<x.avg<<endl;
   return 0;
}