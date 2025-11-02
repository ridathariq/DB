#include<stdio.h>

int main () {

int a[10][10];int s[10][10];
int m,n,i,j;
int k=1;int count=0;

printf("enter no of rows1\n");
scanf("%d",&m);

printf("enter no of columns1\n");
scanf("%d",&n);

printf("enter elements:\n");
for(i=0;i<m;i++)  {
for(j=0;j<n;j++)   {
scanf("%d",&s[i][j]); 
}
} 

printf("entered elements are:\n");
for(i=0;i<m;i++)  {
for(j=0;j<n;j++)   {
printf("%d",s[i][j]); 
}
printf("\n");
}


a[0][0]=m;
a[0][1]=n;

for(i=0;i<m;i++)  {
for(j=0;j<n;j++)   {

if (s[i][j]!=0) {

a[n][0]=i;
a[n][1]=j;
a[n][2]=s[i][j];
k++;
count ++;

}
}
}


a[0][2]=count;

printf("triplet of sparse matrix  is");
for(i=0;i<count;i++)  {
for(j=0;j<3;j++)  {

printf("%d",a[i][j]);

}
printf("\n");
}
return 0;

}


