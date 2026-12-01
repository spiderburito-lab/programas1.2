#include<stdio.h>
int main (void){
int a;
float h,to=0,p,s;
printf("pago por hora");
scanf("%f",&p);
for ( a = 1; a <= 6; a++)

{
 printf("las horas trabajadas al dia %d",a);
 scanf("%f",&h);
 to+=h;
}
s=to*p;
printf("el sueldo total de horas trabajadas es%f\n",to);
printf("el sueldo es%f\n",s);







return 0;
}