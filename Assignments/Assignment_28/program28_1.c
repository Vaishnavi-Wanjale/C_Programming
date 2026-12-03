#include <stdio.h>
#include <stdlib.h>

// Accept N numbers from user and return difference between summation of even elements and summation of odd elements

int Difference(int Arr[], int iLength)
{
  int eSum = 0, oSum = 0, iCnt = 0;

  for (iCnt = 0; iCnt < iLength; iCnt++)
  {
    if ((Arr[iCnt] % 2) == 0)
    {
      eSum = eSum + Arr[iCnt];
    }
    else
    {
      oSum = oSum + Arr[iCnt];
    }
  }
  return eSum - oSum;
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

  iRet = Difference(ptr, iSize);

  printf("Result is %d", iRet);

  free(ptr);

  return EXIT_SUCCESS;
}