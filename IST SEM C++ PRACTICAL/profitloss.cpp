#include <iostream>
using namespace std;

int main()
{
  float cp, sp, Profit, loss, profitpercent, losspercent;
  cout << "Enter cost price (cp):";
  cin >> cp;
  cout << "Enter selling price(sp):";
  cin >> sp;
  if (sp > cp)
  {
    float profit = sp - cp;
    profitpercent = profit / cp * 100;
    cout << " Total profit= " << profit << endl;
    cout << "  profit %= " << profitpercent << endl;
  }
  else if (cp > sp)
  {
    loss = cp - sp;
    losspercent = loss / cp * 100;
    cout << " Total loss= " << loss << endl;
    cout << " loss % = " << losspercent << endl;
  }
  else
  {
    cout << "no profit , no loss" << endl;
  }
  return 0;
}