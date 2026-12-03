#include <stdio.h>
#include <stdlib.h> //hya madhe malloc function aahe

// accept N numbers from user and accept one another number as NO, return index of last occurence of that NO

// int LastOcc(int Arr[], int iLength, int iNo)
// {
//   int iCnt = 0, iIndex = -1;

//   for (iCnt = 0; iCnt < iLength; iCnt++)
//   {
//     if (Arr[iCnt] == iNo)
//     {
//       iIndex = iCnt;
//     }
//   }
//   return iIndex;
// }

int LastOcc(int Arr[], int iLength, int iNo)
{
  int iCnt = 0, iIndex = -1;

  for (iCnt = iLength - 1; iCnt >= 0; iCnt--)
  {
    if (Arr[iCnt] == iNo)
    {
      return iCnt;
    }
  }
  return -1;
}

int main()
{
  int iSize = 0, iCnt = 0, iValue = 0, iRet = 0;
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

  printf("Enter element to find : \n");
  scanf("%d", &iValue);

  iRet = LastOcc(p, iSize, iValue);

  if (iRet == -1)
  {
    printf("There is no such number");
  }
  else
  {
    printf("Last occurence of number is at %d", iRet);
  }

  free(p);

  return 0;
}