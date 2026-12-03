#include <iostream>
using namespace std;

int main()
{
  int *ptr = NULL;
  int iSize = 0;
  int iCnt = 0;

  cout << "Enter how many elements you want : \n";
  cin >> iSize;

  // Step 1 : Allocate the memory
  ptr = new int[iSize]; // dynamic memory allocation

  // Step 2 : Use the memory
  cout << "Enter the elements :\n";
  for (iCnt = 0; iCnt < iSize; iCnt++)
  {
    cin >> ptr[iCnt];
  }

  cout << "Elements of the array are :\n";
  for (iCnt = 0; iCnt < iSize; iCnt++)
  {
    cout << ptr[iCnt] << endl;
  }

  // Step 3 : Free the memory
  delete[] ptr;

  return EXIT_SUCCESS;
}