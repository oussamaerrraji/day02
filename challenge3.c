#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main() {
   int T[10];
   int i,s;
   printf("veuillez saisire les elements du tableau: \n");
   for(i=0;i<10;i++){
   printf("T[%d] = ",i);
   scanf("%d",&T[i]);
   }
   s=0;
   for(i=0;i<10;i++)
   s=s+T[i];
   printf("la somme des elements : %d ",s);
   
    return 0;
}