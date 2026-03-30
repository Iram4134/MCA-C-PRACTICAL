#include <iostream>
using namespace std;

int main()
{
  int i;
  int ar[10];
  cout << "enter the elements of array:";
  for (i = 0; i < 10; i++)
  {
    cin >> ar[i];
  }
  cout<<"All even elements in array are:";
  for (i = 0; i < 10; i++)
  {
   if(ar[i]%2==0)
  {
     cout<<ar[i]<<"  ";
  }
  }
  cout<<"\n "<<"All odd elements in array are:"<<" ";
  for (i = 0; i < 10; i++)
  {
   if(ar[i]%2!=0)
  {
    cout<<ar[i]<<"  ";
  }
  }
   return 0;
   
}