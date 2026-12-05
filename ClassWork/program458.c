#include <stdio.h>
#include <stdlib.h>

void Display()
{
  static int iCnt = 0;

  printf("Jay Ganesh...%d\n", iCnt);
  iCnt++;  

  Display();
}

int main()
{
  Display();

  return EXIT_SUCCESS;
}

// Storage class --> auto and static

//static mule variable preserve hoto and pratek veles navin nhi banat ,auto mule nhi hot,prstek veles //navin banto ithe
//by default sagle variables auto astat
//output redirection sathi myexe pudhe > output.txt liha
//myexe > output.txt ithe output chya jagi khihi liha ani navin txt file bante jya madhe op store hota

//local variable chya pudhe auto asel tr stack frame madhe store hota
//local variable chya pudhe static asel tr tyala nhi bhetat stack frame vr
//static local variable preserves the value across the function call
