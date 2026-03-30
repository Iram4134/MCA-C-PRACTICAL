#include<iostream>
using namespace std;
class test
{
  int n;
  public:
  void armstrong();
  void prime();
  void factorial();
  void evenodd();
  
};
void test:: armstrong()
{
   int n;
  cout << "Enter number :";
  cin >> n;
  int n1 = n, r, sum = 0;
  while (n != 0)
  {
    r = n % 10;
    sum = sum + r * r * r;
    n = n / 10;
  }
  if (sum == n1)
  {
    cout << n1 << "is Armstrong"<<endl;
  }
  else
  {
    cout << n1 << "is not Armstrong"<<endl;
  }
}
void test::prime()
{
  int n, flag = 0;
  cout << "Enter number";
  cin >> n;
  if (n <= 1)
  {
    flag = 1;
  }
  else
  {
    for (int i = 2; i < n; i++)
    {
      if (n % i == 0)
      {
        flag = 1;
        break;
      }
    }
  }
  if (flag == 0)
  {
    cout << "number is prime" << endl;
  }
  else
  {
    cout << "number is not prime" << endl;
  }

}
void test::factorial()
{
  int n;
  cout << "Enter number :";
  cin >> n;
  int i = 1, f = 1;
  while (i <= n)
  {
    f = f * i;
    i++;
  }
  cout << "Factorial=" << f<<endl;
}
int main()
{
  test ob1,ob2,ob3;
  ob1.armstrong();
  ob2.prime();
  ob3.factorial();
  return 0;
}