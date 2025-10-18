#include <stdio.h>
int main(){
    int x;
    int y;
    char z;
    printf("enter the first number : ");
    scanf("%d", &x);
    printf("enter the second number :\n");
    scanf("%d", &y);
    printf("enter the calculation you want to make for the two numbers you enterd :\n");
    fflush(stdin);
    scanf("%c", &z);
    switch(z) {
        case '*':
             printf("%d * %d = %d\n" , x , y , x*y);
             break;
        case '/':
             printf("%d / %d = %d\n" , x , y , x/y);
             break;
        case '+':
             printf("%d + %d = %d\n" , x , y , x+y);
             break;
        case '-':
             printf("%d - %d = %d\n" , x , y , x-y);
             break;
        default:
            printf("invalid");
    }
    return 0;
}
   


