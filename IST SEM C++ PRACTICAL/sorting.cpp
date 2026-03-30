#include<iostream>
using namespace std;

int main()
{
    int ar[10]={41, 34, 67, 90, 18, 70, 26, 55, 47, 33};
    int i;
    for(i=0;i<10;i++)
    {
        cin>>ar[i];
    }
    int temp;
    for(i=0; i<9; i++)
    {
    for(int j=0;j<10-i;j++)
    {
      if(ar[j]<ar[j+1])
      {
      temp=ar[j];
      ar[j]=ar[j+1];
      ar[j+1]=temp;
      }
      
    }
    }
    cout<<"sorted array"<<endl;
    for(i=0;i<10;i++)
    {
        cout<<ar[i]<<" ";
    }
    return 0;
}
