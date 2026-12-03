#include <stdio.h>
#include <stdlib.h>

int main()
{
  char Arr[] = {'G', 'a', 'n', 'e', 's', 'h', '\0'}; // length 7
  printf("%s\n", Arr);

  printf("size of array is : %d", sizeof(Arr));

  return EXIT_SUCCESS;
}