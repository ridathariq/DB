#include<stdio.h>
int b[],n,i,int a[];

void mergeSort(int low,int high);
void merge(int low,int mid,int high);

int main ()  {


 printf("enter the array size\n");
scanf("%d",&n);

int a[n];

printf("enter the elements\n");
for(i=0;i<n;i++)  {
scanf("%d",&a[i]);
}

mergeSort(0,n-1);
printf("sorted array\n");
for(i=0;i<n;i++)  {
scanf("%d\t",&a[i]);
}
return 0;
}

void mergeSort(int low,int high)  {
if(low<high) {
int mid=(low+high)/2;
mergeSort(low,mid);
mergeSort(mid+1,high);
merge(low,mid,high);
}
}


void merge(int low,int mid,int high)  {
int x,y,i,j,k;

i=low;
x=low;
y=mid+1;

while((x<=mid)&&(y<=high))  {
if (a[x]<=a[y])  {
b[i]=a[x];
x++;
}else{
b[i]=a[y];
y++;
}
i++;
}

while(x<=mid)  {
b[i]=a[x];
x++;
i++;

}
while(y<=high)  {
b[j]=a[y];
y++;
j++;
}

for(k=low;k<=high;k++)  {
a[k]=b[k];
}
}
