#include<stdio.h>

void bubble_sort(int b[],int size);

int main() {

int i,n,a[20];

printf("enter the size\n");
scanf("%d",&n);

printf("enter the elements\n");
for(i=0;i<n;i++)  {
scanf("%d",&a[i]);
}

bubble_sort(a,n);

printf("the sorted array is \n"); 
for(i=0;i<n;i++)  {
printf("%d\n",a[i]);
}
}

void bubble_sort(int b[],int size) {
int i,temp=0,j;


for(i=0;i<size-1;i++)  {
for(j=0;j<size-i-1;j++)  {

if(b[j]>b[j+1])  {
temp=b[j];
b[j]=b[j+1];
b[j+1]=temp;
}
}
}
}


