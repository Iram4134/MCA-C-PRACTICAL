#include <iostream>
using namespace std;
void xstrcat(char *, char *);
int main()
{
  char s1[20], s2[20];
  cout << "enter two strings:" << endl;
  cin >> s1 >> s2;
  xstrcat(s1, s2);
  cout << s1;
  return 0;
}
void xstrcat(char *x, char *y)
{
  while (*x)
  {
    x++;
  }
  while (*y)
  {
    *x = *y;
    *y++;
    *x++;
  }
  *x = *y;
}