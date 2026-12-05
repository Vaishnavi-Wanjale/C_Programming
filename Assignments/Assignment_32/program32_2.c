#include <stdio.h>
#include <stdlib.h>

// void Display()
// {
//   int iCnt = 0;

//   iCnt = 1;
//   while (iCnt <= 5)
//   {
//     printf("%d",iCnt);
//     iCnt++;
//   }
// }

void Display()
{
  static int iCnt = 1;

  if (iCnt <= 5)
  {
    printf("%d\t", iCnt);
    iCnt++;
    Display();
  }
}

int main()
{
  Display();

  return EXIT_SUCCESS;
}