#include <stdio.h>
int main (void){
    int n,o=0;
        for (int i=0;i==0 ; ){
        printf("Introduca un numero\n");
        scanf("%i",&n);
        if (n>0)
        {
            o+=1;
        }
        else{
        printf("repita\n");  
        }
        if(n==0){
            break;
        }
    }
    printf("fueron %i numeros\n",o);






return 0; 
}