#include <stdio.h>
int main (void){
    int a,b,c=0;
    printf("ingresa a");
    scanf("%d",&a);
    printf("ingresa b");
    scanf("%d",&b);
    for (int i = a; i < b; i++){
        if (i%2!=0);
        {
        printf("%d\n",i);
        c++;   
        }
        
    }
    printf("los numeros son %d",c);
 








return 0;
}