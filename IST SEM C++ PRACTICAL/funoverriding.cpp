#include <iostream>
using namespace std;
class temp
{
  int x;

public:
  virtual void display()
  {
    cout << "base class";
  }
};
class derive : public temp
{
  int y;

public:
  void display()
  {
    cout << "derive class";
  }
};
int main()
{
  derive ob;
  ob.display();
  return 0;
}
