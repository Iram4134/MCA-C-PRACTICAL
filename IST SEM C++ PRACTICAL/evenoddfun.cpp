#include<iostream>
using namespace std;
int evenodd(int);
int main()
{
  int n;
  cout<<"Enter a number:";
  cin>>n;
 int x=evenodd(n);
 if(x==0)
  {
    cout<<"The number is Even";
  }
  else
  {
    cout<<"The number is Odd";
  }
  return 0;
}
int evenodd(int x)
{
  if(x%2==0)
  {
    return 0;
  }
  else 
  {
    return 1;
  }
}