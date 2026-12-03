#include <stdio.h>
#include <stdlib.h>
#include <string.h>

//  reverse a string

int main()
{
  char Arr[50] = {'\0'};

  printf("Enter string : \n");
  scanf("%[^'\n']s", Arr);

  strrev(Arr); // inbuilt function for reverse

  printf("Reverse string is : %s\n", Arr);

  return EXIT_SUCCESS;
}