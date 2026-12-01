#include<stdio.h>
int main(void){
       int a,b,d=2,e=0,f=0,g=0; 
       do
       {
        printf("ingrese  a\n");
        scanf("%i",&a);
        printf("ingrese  b\n");
        scanf("%i",&b);
        } while (a>b&&a<0);
       
       for (; a<=b;)
       {   
        if (a==1){  
       e=1;
       }
       else{       
              for ( ;d<a/2;){
                     if (a%d!=0){ 
                            d++;               
                     }
                     else{
                            e=1;
                            break;
                            
                     }          
       }
        }
       if (e==1){
              f++; 
              e==0;
       }
       else{
              g++;
       }
       a++;
        }
        printf("los numeros primos en en rango fueron %i\n",g);
        printf("los numeros no primos fueron %i\n",f);
    return 0;
    }
