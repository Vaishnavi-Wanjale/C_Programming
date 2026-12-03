/*
    Input :     4
    Output :    A   B   C   D
*/

#include <stdio.h>
#include <stdlib.h>

int main()
{
  int iCnt = 0;

  // dont use ASCII values of a characters, tya jagi characters use kara jyane end users la samjaila easy jata

  for (iCnt = 'A'; iCnt <= 'Z'; iCnt++)
  {
    printf("%d\t%o\t%x\t%c\n", iCnt, iCnt, iCnt, iCnt);
  }

  return EXIT_SUCCESS;
}