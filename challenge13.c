#include <stdio.h>

int main() {
 int n;
 printf("entrer valeur element : ");
 scanf("%d",&n);
 int T[n];
 int i,valeur;
 printf("entrer les elements du tableau : \n");
 for(i=0;i<n;i++){
 printf("T[%d] = ",i);
 scanf("%d",&T[i]);
 }
 printf("les elements impaire : \n");
     for(i=0;i<n;i++){
         if(T[i]%2!=0){
             printf("T[%d] = %d \n",i,T[i]);
         }
     }
       return 0;
}