#include<iostream>
using namespace std;
int largest(int[],int);
int smallest(int[],int);
int main()
{ 
  int i,arr[i];
  cout<<"Enter the elements of array:";
  for(i=0;i<10;i++)
  {
    cin>>arr[i];
  }
  int l=largest(arr,10);
  cout<<"largest no is:"<<l;
  int s=smallest(arr,10);
  cout<<"smallest no is:"<<s;
  cout<<"Range is:"<<l-s;
  return 0;
}
int largest(int x[],int s)
{
  int j;
  int l=x[0];
  for(j=0;j<s;j++)
  {
    if(x[j]>l)
    {
      l=x[j];
    }
  }
  return l;
}
int smallest(int y[],int ss)
{
  int k;
  int s=y[0];
  for(k=0;k<ss;k++)
  {
    if(y[k]<s)
    {
      s=y[k];
    }
  }
  return s;
}