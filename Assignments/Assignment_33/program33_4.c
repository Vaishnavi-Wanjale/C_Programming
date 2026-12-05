#include <stdio.h>
#include <stdlib.h>

// Input :  6
// output : A B C D E F

// void Display(int iNo)
// {
//   char ch = '\0';
//   ch = 'A';
//   int iCnt = 0;
//   iCnt = 1;

//   while (iCnt <= iNo)
//   {
//     printf("%c\t", ch);
//     ch++;
//     iCnt++;
//   }
// }

void DisplayR(int iNo)
{
  static char ch = 'A';

  if (iNo >= 1)
  {
    printf("%c\t", ch);
    ch++;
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