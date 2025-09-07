#include <stdio.h>
#include <math.h>

int main() {
   int T[10];
   int i;
   printf("veuillez saisire les elements du tableau: \n");
   for(i=0;i<10;i++){
   printf("T[%d] = ",i);
   scanf("%d",&T[i]);
   }
   
    return 0;
}