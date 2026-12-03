#include <iostream>
using namespace std;

int Summation(int Arr[], int iLength)
{
  int iCnt = 0, iSum = 0;

  for (iCnt = 0; iCnt < iLength; iCnt++)
  {
    iSum = iSum + Arr[iCnt];
  }

  return iSum;
}

float Average(int Arr[], int iLength)
{
  int iCnt = 0, iSum = 0;

  for (iCnt = 0; iCnt < iLength; iCnt++)
  {
    iSum = iSum + Arr[iCnt];
  }

  return ((float)iSum / (float)iLength);
}

int main()
{
  int *ptr = NULL;
  int iSize = 0, iRet = 0;
  int iCnt = 0;
  float fRet = 0.0f;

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

  iRet = Summation(ptr, iSize);
  cout << "Addition of array elements is : " << iRet << endl;

  fRet = Average(ptr, iSize);
  cout << "Average of array elements is : " << fRet << endl;

  // Step 3 : Free the memory
  delete[] ptr;

  return EXIT_SUCCESS;
}