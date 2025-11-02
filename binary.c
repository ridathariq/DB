#include<stdio.h>
#include<stdlib.h>

int binarySearch(int array[],int n,int key)  {

int low=0,high=n-1,mid=(low+high)/2;

while(low<=high)  {
mid=(low+high)/2;

if (array[mid]<key)  {
low=mid+1;
}else if (array [mid]==key) {
printf("element found at %d\n",mid+1);

return 1;
}
else 
high=mid-1;
}
return 0;
}
int compare(const void*a,const void*b)  {
return(*(int*)a-*(int*)b);
}


int main () {

int n,key;

printf("enter no of elements\n");
scanf("%d",&n);
int array[n];

printf("enter the elements\n");
for(int i=0;i<n;i++)  {
scanf("%d",&array[i]);
}

printf("enter the key element to search\n");
scanf("%d",&key);

qsort(array,n,sizeof(int),compare);
if(!binarySearch(array,n,key)) {
printf("element not found\n");

}
return 0;
}





