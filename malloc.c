#include<stdio.h>
int main(){
   int a[4],b[4],c[4];
   int i;

   printf("enter the size of an 1st array:\n");
   for(i=0;i<4;i=i+1){
    scanf("%d",&a[i]);
   }
   printf("enter the size of an 2nd array:\n");
   for(i=0;i<4;i=i+1){
    scanf("%d",&b[i]);
   }
   for(i=0;i<4;i=i+1){
    c[i]=a[i]+b[i];
   }
   printf("sum of array:\n");
   for(i=0;i<4;i=i+1){
   printf("%d",c[i]);
   }
   return 0;
}
