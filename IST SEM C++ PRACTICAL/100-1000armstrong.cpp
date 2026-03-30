#include <iostream>
using namespace std;

int main()
{

  int n1, n, r;
  int sum = 0;
  for (n1 = 100; n1 <= 1000; n1++)
  {
    for (n = n1; n != 0; n = n / 10)
    {
      r = n % 10;
      sum = sum + r * r * r;
    }
    if (sum == n1)0
    {
      cout << "Armystrong" << n1 << endl;
    }
  }
  return 0;
}