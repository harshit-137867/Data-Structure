// SET-1
// Stack Operations using array : push, pop, print, exit.
#include<stdio.h>
#include<conio.h>
#define MAX 10

int stack[10];
int top = -1;

void push(){
    int val;
    if (top == MAX - 1){
        printf("\nStack Overflow!");
    }
    else{
        printf("Enter element to push : ");
        scanf("%d", &val);
        top ++;
        stack[top] = val;
        printf("Inserted Successfully.");
    }
}

void pop(){
    if (top == -1){
        printf("Stack Underflow!");
    }
    else{
        printf("Deleted element is : %d\n", stack[top]);
        top --;
    }
}

void print(){
    if (top == -1){
        printf("\nStack is empty.");
    }
    else{
        printf("\nStack elements are : \n");

        for (int i=top; i>=0; i--){
            printf("%d\n", stack[i]);
        }
    }
}

void main(){
    int choice;

    while(1){
        printf("\n------Stack Menu------\n");
        printf("1. Push\n");
        printf("2. Pop\n");
        printf("3. Print\n");
        printf("4. Exit\n");

        printf("Enter your choice : ");
        scanf("%d", &choice);

        switch(choice){
        case 1 :
            push();
            break;

        case 2 :
            pop();
            break;

        case 3 :
            print();
            break;


        case 4 :
            printf("Program terminated.");
            exit(0);


        default :
            printf("Invalid choice! Select from(1-4).");
        }
    }
    getch();
}
