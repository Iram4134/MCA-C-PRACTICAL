#include<iostream>
using namespace std;
int prime(int);
int main()
{
 int num,f;
 for(num=10;num<=100;num++)
 {
 f=prime(num);
 if(f==0)
 {
  cout<<num<<" "<<"is not prime"<<endl;
 }
 else
 {
  cout<<num<<" "<<"is prime"<<endl;
 }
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
    else
    {
      return 1; 
    }
  } 
 }

