#include <stdio.h>

int main() {
 int n;
 printf("entrer valeur element : ");
 scanf("%d",&n);
 int T[n],A[n],C[n];
 int i,j,k;
 int a,b,c;
 
 printf("entrer les elements des tableau : ");
 scanf("%d",&a);
 
 printf("entrer les %d elements du tableau  T: \n",a);
 for(i=0;i<n;i++){
 printf("T[%d] = ",i);
 scanf("%d",&T[i]);
}
 printf("entrer les elements des tableau : ");
 scanf("%d",&b);
 
 printf("entrer les %d elements du tableau  A: \n",b);
 for(i=0;i<n;i++){
 printf("A[%d] = ",i);
 scanf("%d",&A[i]);
}
 c=a+b;
 for(i=0;i<a;i++){
     C[i]=T[i];
 }
 for(j=0;j<b;j++){
     C[i]=A[j];
     i++;
 }
 for(i=0;i<c;i++){
     for(k=0;k<c-1;k++){
       j=C[k+1];
       C[k+1]=C[k];
       C[k]=j;
     }
 }
 printf("tableau fisionner : \n");
 for(i=0;i<c;i++){
 printf("%d ",C[i]);
 }
       return 0;
}