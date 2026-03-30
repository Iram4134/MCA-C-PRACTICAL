#include <iostream>
using namespace std;
class temp
{
  int x;

public:
  virtual void display()
  {
    cout << "base class"<<endl;
  }
};
class derive : public temp
{
  int y;

public:
  void display()
  {
    cout << "derive class"<<endl;
  }
};
int main()
{
  derive d;
  temp *b = &d;
  b->display(); // derived class call
  temp b1;
  b1.display(); // base class call
  return 0;
}