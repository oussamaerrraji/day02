#include <stdio.h>

int main() {
 int n;
 printf("entrer valeur element : ");
 scanf("%d",&n);
 int T[n];
 int i,S;
 float Moyenne;
 printf("entrer les elements du tableau : \n");
 for(i=0;i<n;i++){
 printf("T[%d] = ",i);
 scanf("%d",&T[i]);
 }
 S=0;
 for(i=0;i<n;i++){
     S=S+T[i];
     
}
Moyenne = S/n;
printf("la sommme  = %d\n",S);
printf("la moyenne = %.2f ",Moyenne);

       return 0;
}