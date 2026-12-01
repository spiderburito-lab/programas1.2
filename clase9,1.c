#include <stdio.h>
int main (void){
    int a=2,b,c;   
    printf("cuantos numeros de la serie ejecutar\n");
    scanf("%d",&c);
    b=0; 
    for (int i= 0; i <= c; i++)
    {   
        if (b=0)
        {
        printf("+1/%d\n",a);
        a+=2;   
        }
        else{
        printf("-1/%d\n",a);
        a+=2;
        }
        
    }






return 0;
}