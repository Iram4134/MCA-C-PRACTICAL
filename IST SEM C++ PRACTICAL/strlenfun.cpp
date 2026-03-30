#include<iostream>
using namespace std;
int xstrlen(char[]);
int main()
{
  char name1[30];
  int x;
  cout<<"Enter your name:";
  cin>>name1;
    x= xstrlen(name1);
    cout<<"The legth of given string is "<<x;
  return 0;
}
int xstrlen(char name[])
{
  int i=0,l=0;
  while(name[i]!=0)
  {
    l++;
    i++;
  }
   return l;
}