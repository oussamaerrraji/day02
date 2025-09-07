#include <stdio.h>

int main() {
 int n;
 printf("entrer valeur element : ");
 scanf("%d",&n);
 int T[n];
 int i;
 printf("entrer les elements du tableau : \n");
 for(i=0;i<n;i++){
 printf("T[%d] = ",i);
 scanf("%d",&T[i]);
 }
 for(i=n;i<n-1;i--){
    printf("T[%d] = \n",i);
}
       return 0;
}
  