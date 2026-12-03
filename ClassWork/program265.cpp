#include <iostream>
using namespace std;
// cpp is backward compatible mnje hya madhe c che syntax pn chaltat
int main()
{
  int iValue1 = 0, iValue2 = 0;
  int iRet = 0;

  cout << "Enter first number :\n";
  cin >> iValue1;

  cout << "Enter second number :\n";
  cin >> iValue2;

  iRet = iValue1 + iValue2;

  cout << "Addition is : " << iRet << "\n";

  return EXIT_SUCCESS;
}