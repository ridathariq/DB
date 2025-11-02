#include<stdio.h> 
void linearProbingHash(int hashTable[],int n,int m)  {

int i,j,x,h;

for(i=0;i<n;i++)  {
hashTable[i]=-1;
}
for(i=0;i<m;i++)  {
printf("enter elements %d:\n",i+1);
scanf("%d",&x);
h=x%n;

while(hashTable[h]!=-1)  {
h=(h+1)%n;
}
hashTable[h]=x;

printf("\n");
for(i=0;i<n;i++)  {
if(hashTable[i]==-1) {
printf("null");

}else {
printf("%d",hashTable[i]);
}
}
}
}

int main () {

int m,n;

printf("enter size of hash table\n");
scanf("%d",&n);

printf("enter number of elements\n");
scanf("%d",&m);

int hashTable[n];
linearProbingHash(hashTable,n,m);
return 0;
}
