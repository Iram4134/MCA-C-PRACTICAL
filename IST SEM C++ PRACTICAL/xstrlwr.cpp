#include <iostream>
using namespace std;
void xstrlwr(char *);
int main()
{
  char s1[20];
  cout << "enter your name:" << endl;
  cin >> s1;
  xstrlwr(s1);
  cout << "lowercase:" << s1;
  return 0;
}
void xstrlwr(char *x)
{
  while (*x)
  {
    if (*x >= 65 && *x <= 96)
    {
      *x = *x + 32;
    }
    x++;
  }
}