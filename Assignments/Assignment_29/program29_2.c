#include <stdio.h>
#include <stdlib.h>

// Accept N numbers from user and return difference btw frequency of even numbers and odd numbers

int Frequency(int Arr[], int iLength)
{
  int iCnt = 0, eCount = 0, oCount = 0;

  for (iCnt = 0; iCnt < iLength; iCnt++)
  {
    if ((Arr[iCnt] % 2) == 0)
    {
      eCount++;
    }
    else
    {
      oCount++;
    }
  }
  return (eCount - oCount);
}

int main()
{
  int iSize = 0, iRet = 0, iCnt = 0;
  int *ptr = NULL;

  printf("Enter number of elements you want : \n");
  scanf("%d", &iSize);

  ptr = (int *)malloc(iSize * sizeof(int));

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

  iRet = Frequency(ptr, iSize);

  printf("Result is : %d", iRet);

  free(ptr);

  return EXIT_SUCCESS;
}