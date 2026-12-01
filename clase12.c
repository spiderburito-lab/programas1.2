#include<stdio.h>
int main (void){
    int a=1,b=0,n,m;
    printf("ingrese n\n");
    scanf("%i",&n);
    for (int i = 1; i<=10; i++)
    {    
        m=n*i;
        b=m;
        if (b%2==0){
            printf("%i es par\n",m);
        }
        else{
            printf("%i no es par\n",m);
        }
         }    
        return 0;
}
