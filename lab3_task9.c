// User information
#include <stdio.h>

int main(){
    int age;
    char UserName [15];
    printf("Enter your name\n");
    scanf("%s", UserName);
    printf("Enter your age\n");
    scanf("%d", &age);
    printf("Your name is \"%s\" and Your age is \"%d\"",UserName,age);
    return 0;
}