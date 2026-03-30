#include <iostream>
using namespace std;
int main()
{
  int i, j, p;
  for (i = 11; i <= 50; i++)
  {
    for (j = 1; j <= 10; j++)
    {
      p = i * j;
      cout << i << "*" << j << "=" << p << endl;
    }
  }
  return 0;
}