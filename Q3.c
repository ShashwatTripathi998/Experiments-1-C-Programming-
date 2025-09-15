#include<stdio.h>
int main() {
    char name[8];
    int age;
    printf("Enter your age:");
    scanf("%d",&age);
    printf("Enter your name:");
    scanf("%s", name);
    printf("Your name is %s and your age is %d",name,age);
    return 0;

}