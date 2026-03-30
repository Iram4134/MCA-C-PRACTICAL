#include <iostream>
using namespace std;

int main()
{
  float sub1, sub2, sub3, sub4;
  float sum, average;
  cout << "Enter the marks of 4 subjects:";
  cin >> sub1 >> sub2 >> sub3 >> sub4;
  sum = sub1 + sub2 + sub3 + sub4;
  cout << "Total marks=" << sum << endl;
  average = sum / 4.0;
  cout << "Average marks=" << average << endl;
  char grade;
  if (average >= 80)
  {
    grade = 'A';
  }
  else if (average > 70 && average < 80)
  {
    grade = 'B';
  }
  else if (average > 60 && average < 70)
  {
    grade = 'C';
  }
  else if (average > 50 && average < 60)
  {
    grade = 'D';
  }
  else
  {
    grade = 'F';
  }
  cout
      << "Grade=" << grade << endl;
  return 0;
}