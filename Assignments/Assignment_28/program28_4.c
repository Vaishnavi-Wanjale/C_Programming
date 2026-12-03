#include <stdio.h>
#include <stdlib.h>

// Accept N numbers from user and display elements that are divisible by 5

void Display(int Arr[], int iLength)
{
  int iCnt = 0;

  for (iCnt = 0; iCnt < iLength; iCnt++)
  {
    if ((Arr[iCnt] % 5 == 0) && (Arr[iCnt] % 3 == 0))
    {
      printf("%d\t", Arr[iCnt]);
    }
  }
}

int main()
{
  int iSize = 0, iRet = 0, iCnt = 0;
  int *ptr = NULL;

  printf("Enter number of elements you want : \n");
  scanf("%d", &iSize);

  ptr = (int *)malloc(iSize * sizeof(int)); // ithe dynamic allocate kela array

  if (ptr == NULL)
  {
    printf("Unable to allocate memory\n");
    return -1;
  }

  printf("Enter %d elements in array :\n", iSize);

  for (iCnt = 0; iCnt < iSize; iCnt++)
  {
    printf("Enter element %d : ", iCnt + 1);
    scanf("%d", &ptr[iCnt]);
  }

  Display(ptr, iSize);

  free(ptr);

  return EXIT_SUCCESS;
}