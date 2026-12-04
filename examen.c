#include <stdio.h>

int main() {
        int n = 0;
        int p = 1;
        int d;
        int cd=0;
        int s = 0;
        int a = 0;
        int b = 0;
        int m = 0;
        int c = 0;
        int i = 0;
        int o=0;

        for (;;) {
                printf("Ingrese una cifra: ");
                scanf("%d", &d);

                if (d < 0) {
                    break;
                }

                if (d == 0) {
                    printf("Cifra invalida.\n");
                }

                if (d > 0) {
                    cd++;
                    n = n + d * p;
                    o+=d*p;
                    p = p * 10;

                    s +=d;
                    c = 1;

                    if (d % 2 == 0) {
                        a = a + 1;
                    }

                    if (d % 2 != 0) {
                        b = b + 1;
                    }

                    if (d > m) {
                        m = d;
                    }
                }
        }

        if (c > 0) {
            d = n;

            for (; d > 0;) {
                i = i * 10 + d % 10;
                d = d / 10;
            }
            if (n == i) {
                printf("el numero %d tiene %d cifras que suman %d con %d y %d la cifra mas grande es %d al reves se lee %d y Es ganador.\n",i,cd,s,a,b,m,o);
            }

            if (n != i) {
                printf("el numero %d tiene %d cifras que suman %d con %d y %d la cifra mas grande es %d al reves se lee %d y no es ganador.\n",i,cd,s,a,b,m,o);
            }
        }

    return 0;
}