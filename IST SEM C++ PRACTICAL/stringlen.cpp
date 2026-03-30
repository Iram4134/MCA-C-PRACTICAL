#include<iostream>
#include<string.h>
using namespace std;
int main()
{
  char name[30];
  cout<<"Enter your name:";
  cin>>name;
  cout<<"your name is: "<<name;
  int l= strlen(name);
  cout<<"\nlength="<<l;
  return 0;
}  