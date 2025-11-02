#include<stdio.h>
#include<stdlib.h>

int main()  {

int num,keynum,found=0,position=-1;

printf("enter the number of elements :\n");
scanf("%d",&num);
int array[num];

printf("enter the elements\n");
for(int i=0;i<num;i++)  {
scanf("%d",&array[i]);
}

printf("enter element to search\n");
scanf("%d",&keynum);
for(int i=0;i<num;i++)  {
if (keynum==array[i])  {

found=1;
position=i;
break;

}
}

if(found==1)  {
printf("element found at %d\n",position+1);
}else {
printf("element not found\n");
}
return 0;
}