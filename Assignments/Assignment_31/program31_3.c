#include <stdio.h>
#include <stdlib.h>

// accept N numbers from user and return difference between largest number and smallest number

int Difference(int Arr[], int iLength)
{
  int iCnt = 0, iMin = 0, iMax = 0;

  iMax = Arr[iCnt];
  iMin = Arr[iCnt];

  for (iCnt = 0; iCnt < iLength; iCnt++)
  {
    if (Arr[iCnt] < iMin)
    {
      iMin = Arr[iCnt];
    }
    else if (Arr[iCnt] > iMax)
    {
      iMax = Arr[iCnt];
    }
  }

  return (iMax - iMin);
}

int main()
{
  int iSize = 0, iCnt = 0, iRet = 0;
  int *p = NULL;

  printf("Enter number of elements :\n");
  scanf("%d", &iSize);

  p = (int *)malloc(iSize * sizeof(int));

  if (p == NULL)
  {
    printf("Unable to allocate the memory\n");
    return -1;
  }

  printf("Enter the elements\n");
  for (iCnt = 0; iCnt < iSize; iCnt++)
  {
    printf("Element %d : ", iCnt + 1);
    scanf("%d", &(p[iCnt]));
  }

  iRet = Difference(p, iSize);

  printf("Difference is : %d", iRet);

  free(p);

  return 0;
}