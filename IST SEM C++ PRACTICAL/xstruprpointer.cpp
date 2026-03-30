#include <iostream>
using namespace std;
void xstrupr(char *);
int main()
{
  char s1[20];
  cout << "enter your name:" << endl;
  cin >> s1;
  xstrupr(s1);
  cout << "uppercase:" << s1;
  return 0;
}
void xstrupr(char *x)
{
  while (*x)
  {
    if (*x >= 97 && *x <= 122)
    {
      *x = *x - 32;
    }
    x++;
  }
}