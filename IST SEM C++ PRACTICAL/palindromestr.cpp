#include<iostream>
#include<string.h>
using namespace std;
int ispalindrome(char[]);
int main()
 {
  char ch[30];
  cout<<"Enter string:";
  cin>>ch;
   int result=ispalindrome(ch);
   if(result==1)
  {
    cout<<"palindrome";
  }
  else
  {
    cout<<"not palindrome";
  }
  return 0;
 }
  int ispalindrome(char ch[])
  {
    int start=0;
    int end=strlen(ch)-1;
    while(start<end)
    {
      if(ch[start]!=ch[end])
      {
        return 0;
      }
      start++;
      end--;
    }
    return 1;
  }