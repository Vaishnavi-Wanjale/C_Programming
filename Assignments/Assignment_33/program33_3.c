#include <stdio.h>
#include <stdlib.h>

// Input : 5
// output : 5 4 3 2 1

// void Display(int iNo)
// {
//   int iCnt = 0;

//   iCnt = iNo;
//   while (iCnt >= 1)
//   {
//     printf("%d\t", iCnt);
//     iCnt--;
//   }
// }

void DisplayR(int iNo)
{

  if (iNo >= 1)
  {
    printf("%d\t", iNo);
    DisplayR(iNo - 1);
  }
}

int main()
{
  int iValue = 0;

  printf("Enter number : \n");
  scanf("%d", &iValue);

  // Display(iValue);
  DisplayR(iValue);

  return EXIT_SUCCESS;
}