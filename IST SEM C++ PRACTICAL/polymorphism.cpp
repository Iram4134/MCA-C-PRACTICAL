#include<iostream>
using namespace std;
class sum1
{
  public:
  sum(int x,int y)
  {
  cout<<"sum="<<x+y<<endl;
 }
 sum(int x,int y,int z)
  {
  cout<<"sum="<<x+y+z<<endl;
 }
 sum(int x,int y,int z,int a)
  {
  cout<<"sum="<<x+y+z+a<<endl;
 }
};
int main()
{
  sum1 ob1;
  int x,y,z,a;
  cout<< "Enter four numbers :";
  cin>>x>>y>>z>>a;
  ob1.sum(x,y);
  ob1.sum(x,y,z);
  ob1.sum(x,y,z,a);
  return 0;
}