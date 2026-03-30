#include<iostream>
#include<string.h>
using namespace std;
void xuprlwr(char name[]);
int main()
 {
  char name[30];
  cout<<"Enter your name:";
  cin>>name;
   xuprlwr(name);
  return 0;
 }
  void xuprlwr(char name[])
  {
    int i,u=0,l=0;
    cout<<"\nThe Upper Case Letters are:";
    for(int i=0;i<strlen(name);i++)
    {
      if(name[i]>='A' && name[i]<='Z')
      {
        cout<<name[i];
        u++;
      }
    }
    cout<<"\nTotal No. of Uppercase letters are: "<<u;
    cout<<"\nThe Lower Case Letters are:";
    for(int i=0;i<strlen(name);i++)
    {
      
      if(name[i]>='a'&& name[i]<='z')
      {
        cout<<name[i];
        l++;
      }
      
    }
    cout<<"\nTotal No. of Lowercase letters are: "<<l;
    
  }