#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main() {
   int T[10];
   int i,P;
   printf("veuillez saisire les elements du tableau: \n");
   for(i=0;i<10;i++){
   printf("T[%d] = ",i);
   scanf("%d",&T[i]);
   }
   P=1;
   for(i=0;i<10;i++)
   P=P*T[i];
   printf("la multiplication  des elements : %d ",P);
   
    return 0;
}