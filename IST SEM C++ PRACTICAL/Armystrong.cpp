#include <iostream>
using namespace std;
int main()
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
    cout << n1 << "is Armstrong";
  }
  else
  {
    cout << n1 << "is not Armstrong";
  }
  return 0;
}