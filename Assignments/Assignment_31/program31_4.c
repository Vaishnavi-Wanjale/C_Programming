#include <stdio.h>
#include <stdlib.h>

// accept N numbers from user and display all such numbers which contains 3 digits in it

void Digits(int Arr[], int iLength)
{
  int iCnt = 0, iCount = 0, iNo = 0;

  for (iCnt = 0; iCnt < iLength; iCnt++)
  {
    iCount = 0;
    iNo = Arr[iCnt];
    while (iNo != 0)
    {
      iCount++;
      iNo = iNo / 10;
    }

    if (iCount == 3)
    {
      printf("%d\t", Arr[iCnt]);
    }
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