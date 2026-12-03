/*
  output : *   *   *   *
           *   *   *   *
           *   *   *   *
 */

#include <stdio.h>
#include <stdlib.h>

int main()
{
  int iCnt = 0;
  // Sequence of iteration
  for (iCnt = 1; iCnt <= 4; iCnt++)
  {
    printf("*\t");
  }
  printf("\n\n");

  for (iCnt = 1; iCnt <= 4; iCnt++)
  {
    printf("*\t");
  }
  printf("\n\n");

  for (iCnt = 1; iCnt <= 4; iCnt++)
  {
    printf("*\t");
  }
  printf("\n\n");

  return EXIT_SUCCESS;
}