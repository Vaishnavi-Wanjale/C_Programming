#include <stdio.h>
#include <stdlib.h>

void DisplaySchedule(char chDiv)
{
  if (chDiv == 'A' || chDiv == 'a')
  {
    printf("Your exam is at 7AM");
  }
  else if (chDiv == 'B' || chDiv == 'b')
  {
    printf("Your exam is at 8:30AM");
  }
  else if (chDiv == 'C' || chDiv == 'c')
  {
    printf("Your exam is at 9:20AM");
  }
  else if (chDiv == 'D' || chDiv == 'd')
  {
    printf("Your exam is at 10:30AM");
  }
  else
  {
    printf("Invalid Division Entered");
  }
}

int main()
{
  char cValue = '\0';

  printf("Enter your Division : \n");
  scanf("%c", &cValue);

  DisplaySchedule(cValue);

  return EXIT_SUCCESS;
}