#include<iostream>
using namespace std;
struct student
{
  int rno,p,c,m,sum,avg;
  char name[30];
};
int main()
{
  struct student arr[10];
  cout<<"Enter rollno,name and marks of three subjects: ";
  int i;
  for(i=0;i<10;i++)
  {
  cin>>arr[i].rno>>arr[i].p>>arr[i].c>>arr[i].m;
  cin>>arr[i].name;
  }
  arr[i].sum=arr[i].p+arr[i].c+arr[i].m;
  arr[i].avg=arr[i].sum/3;
  cout<<"rollno="<<arr[i].rno<<endl;
  cout<<"name="<<arr[i].name<<endl;
  cout<<"physics marks="<<arr[i].p<<endl;
  cout<<"chemistry marks="<<arr[i].c<<endl;
  cout<<"maths marks="<<arr[i].m<<endl;
  cout<<"sum of marks="<<arr[i].sum<<endl;
  cout<<"average of marks="<<arr[i].avg<<endl;
   return 0;
}