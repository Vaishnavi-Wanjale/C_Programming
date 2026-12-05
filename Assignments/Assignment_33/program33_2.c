#include <stdio.h>
#include <stdlib.h>

// Input : 5
// output : 1 2 3 4 5

// void Display(int iNo)
// {
//   int iCnt = 0;

//   iCnt = 1;
//   while (iCnt <= iNo)
//   {
//     printf("%d\t",iCnt);
//     iCnt++;
//   }
// }

void DisplayR(int iNo)
{
  static int iCnt = 1;

  if (iCnt <= iNo)
  {
    printf("%d\t", iCnt);
    iCnt++;
    DisplayR(iNo);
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