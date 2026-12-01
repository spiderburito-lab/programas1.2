#include<stdio.h>
int main(void){
int a,b,c;
printf("ingresa a:");
scanf("%i",&a);
for ( b=1 ; b < a; b++)
{
for ( c = 1; c < a; c++)
{
    if (c==a|| c==a-b+1||a==a)
    {
        printf("*");
    }
    else{
        printf(" ");
    }
    
}

}







}