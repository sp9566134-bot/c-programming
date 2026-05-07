#include<stdio.h>
#include<stdlib.h>
int main(){
     int n,*p,*q,*r;

     printf("enter the value of n:");
     scanf("%d",&n);

     p = (int*)malloc(n*sizeof(int));
     printf("enter 1st array:\n");

     for(int i=0;i<n;i=i+1){
        scanf("%d",(p+i));

     }
     q = (int*)malloc(n*sizeof(int));
     printf("enter 2nd array:\n");
     for(int j = 0;j < n;j = j+1){
        scanf("%d",(q+j));
     }

     r = (int*)malloc(n*sizeof(int));
     printf("sum of array:\n");
     for(int k=0;k<n;k=k+1){
       *(r+k) = * ( p + i) + * ( q + j);
     }
     for(int k=0;k<n;k=k+1){
        printf("%d",r[k]);
     }
     free(p);
     free(q);
     free(r);

     return 0;
}
