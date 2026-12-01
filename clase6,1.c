/*
nuneros primos 
*/
#include<stdio.h>
int main(void){
       int a,b,c,d=2,e=0,f=0,g=0,h=0; 
       printf("ingrese  a\n");
       scanf("%i",&a);
       printf("ingrese  b\n");
       scanf("%i",&b);
       if(a<b){      
       for (; a<=b;)
       {      
       printf("ingresa el numero\n");
       scanf("%i",&c);
       if (c==1){  
       e=1;
       }
       else{       
              for ( ;d<c/2;){
                     if (c%d!=0){ 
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
       }
       else{
              g++;
       }
       h=c+a; 
       a++;
        }
}
printf("la suma de a y b fueron:%i",h);  
printf("los numeros primos en en rango fueron %i",g);
         
    return 0;
}