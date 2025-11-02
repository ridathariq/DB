#include<stdio.h>

void selectionSort(int a[],int n);
void swap(int*x,int*);
void printArray(int a[],int n);


int main () {

int i,n;

printf("enter the size\n");
scanf("%d",&n);

int a[n];

printf("enter the elements\n");
for(i=0;i<n;i++)  {
scanf("%d",&a[i]);
}

selectionSort(a,n);

printf("the sorted arrar is \n") ;
printArray(a,n) ;
return 0;
}

void selectionSort(int a[],int n) {
int i,j,key,temp;


for(i=0;i<n-1;i++)  {
key=i;

for(j=i+1;j<n;j++) {
if (a[j]<a[key]) { 
key=j;
}
}
swap(&a[key],&a[i]);
}
}

void swap(int*x,int*y)  {

int temp=*x;
*x=*y;
*y=temp;
}

void printArray(int a[],int n) {

int i;
for(i=0;i<n;i++) {
printf("%d\t",a[i]);
}
}



