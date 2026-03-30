#include<iostream>
using namespace std;
int prime(int);
int main()
{
 int n;
 cout<<"Enter the no";
 cin>>n;
 int f;
 f=prime(n);
 if(f==0)
 {
  cout<<n<<"is not prime";
 }
 else
 {
  cout<<n<<"is prime";
 }
  return 0;
}
int prime(int n)
{
  int i=2;
  while(i<=n/2)
  {
    if(n%i==0)
    {
      return 0;
    }
    return 1;
  }
}