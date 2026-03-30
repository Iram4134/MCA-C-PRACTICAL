#include<iostream>
using namespace std;
void functiontest(int[] ,int );
int main()
{
  int ar[10];
  int i;
  cout<<"Enter array elements";
  for(i=0;i<=9;i++)
  {
    
    cin>>ar[i];
  }
  functiontest(ar,10);
  for(i=0;i<=9;i++)
  {
    cout<<ar[i]<<" ";
  }
  return 0;
}
 void functiontest(int x[],int s)
{
  int i;
  for(i=0;i<=s;i++)
  {
     x[i]=x[i]*2;
  }
}