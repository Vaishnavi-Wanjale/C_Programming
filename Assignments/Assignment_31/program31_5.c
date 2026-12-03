#include <stdio.h>
#include <stdlib.h>

// accept N numbers from user and display summation of digits of each number

void Digits(int Arr[], int iLength)
{
  int iCnt = 0, iNo = 0, iSum = 0, iDigit = 0;

  for (iCnt = 0; iCnt < iLength; iCnt++)
  {
    iNo = Arr[iCnt], iDigit = 0, iSum = 0;

    while (iNo != 0)
    {
      iDigit = iNo % 10;
      iSum = iSum + iDigit;
      iNo = iNo / 10;
    }
    printf("%d\t", iSum);
  }
}

int main()
{
  int iSize = 0, iCnt = 0;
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

  Digits(p, iSize);

  free(p);

  return 0;
}