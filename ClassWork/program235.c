#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main()
{
  char Arr[100];

  printf("Enter string : \n");
  // scanf("%[^'\n']s", Arr); // backslash \n yeis prynta thambu nako

  fgets(Arr, sizeof(Arr), stdin); // keyboard kadun input ghe 99 characters cha and tyala arr madhe store kr

  // there are 2 ways to take input of a string having multiple words

  printf("Entered string is : %s\n", Arr);

  return EXIT_SUCCESS;
}