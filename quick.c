#include<stdio.h>  

int main () {

int i,j,temp,n;
 printf("enter the array size\n");
scanf("%d",&n);

int a[n];

printf("enter the elements\n");
for(i=0;i<n;i++)  {
scanf("%d",&a[i]);
}

i=1;
for(i=0;i<n;i++)  {
temp=a[i];
j=i-1;

while(j>=0 && a[j]>temp) {
a[j+1]=a[j];
j=j-1;
}
a[j+1]=temp;
}

printf("sorted array is\n");
for(i=0;i<n;i++)  {
printf("%d",a[i]);
}
return 0;

void quickSort(int a[],int low,int high)  {
if(low<high)  {

int pivotIndex = partition(a,low,high);
quickSort(a,low,pivotIndex -1);
quickSort(a,pivotIndex+1,high);

}
}

int partition(int a[],int low,int high)  {

int pivot=a[high];
int high=low-1;

for(int j=low;j<=high-1;j++)  {
if(a[j]<=pivot)  {
i++;

int temp=a[i];
a[i]=a[j];
a[j]=temp;
}
}
int temp=a[i+1];
a[i+1]=a[high];
a[high]=temp;

return(i+1);
}