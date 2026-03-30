#include<iostream>
using namespace std;
int xstrcmp(char[],char[]);
int main()
{
  char s1[30],s2[30];
  int d;
  cout<<"Enter two strings:";
  cin>>s1>>s2;
  d=xstrcmp(s1,s2);
  if(d==0)
  {
    cout<<"similar";
  }
  else
  {
    cout<<"not similar";
  }
  return 0;
}
 int xstrcmp(char s1[],char s2[])
 {
  int i=0;
  while(s1[i]!=0 || s2[i]!=0)
  {
    if(s1[i]!=s2[i])
    {
      return s1[i]-s2[i];
    }
    i++;
  }
  return 0;
 }