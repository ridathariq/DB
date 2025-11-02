#include<stdio.h>
#define MAX_SIZE 10


int stack[MAX_SIZE];
int top=-1;

void push(int value)  {

if (top<MAX_SIZE-1)  {
stack[++top]=value;

printf("push %d onto stack\n",value);
}else{
printf("stack is full. cannot push %d \n",value);
}
}

int pop()  {

if(top>=0)   {

int poppedValue=stack[top--];
printf("popped %d from stack\n", poppedValue); 
return poppedValue;
}else {
printf("stack is empty\n");

return -1;
}
}

void display ()  {

if(top>=0)  {
printf("stack contents:\n");
for(int i=0;i<=top;i++)  {
printf("%d",stack[i]);
}

printf("/n");
}else {
printf("stack is empty\n");
}
}


int main (){

int choice;
int value;

while(1)  {
printf("stack menu\n");
printf("1.push\n");
printf("2.pop\n");
printf("3.display\n");
printf("4.quit\n");

printf("enter your choice\n");
scanf("%d",&choice);

switch(choice)  {

case 1:
printf("enter value to push\n");
scanf("%d",&value);
push (value);
break;

case 2:
pop();
break;

case 3:
display();
break;

case 4:
printf("exit\n");
return 0;

default:
printf("invalid choice.please enter valid choice\n");

}
}
}






























