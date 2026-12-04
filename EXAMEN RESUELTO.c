#include <stdio.h>

int main(void) {
    int n = 0, cd = 0, sd = 0, may = 0;
    int cp = 0, ci = 0, P = 1, dig = 0, rev = 0;

    printf("Escribe los numeros del 1 al 9 comenzando por las unidades (-1 para finalizar):\n");

    while (1) {
        if (scanf("%i", &n) != 1)
            break;

        if (n < 0)
            break;

        if (n == 0 || n > 9) {
            printf("El valor ingresado no es correcto. Introduce un numero del 1 al 9:\n");
            continue;
        }

        cd++;
        sd += n;

        if (n % 2 == 0)
            cp++;
        else
            ci++;

        dig = P * n + dig;
        P *= 10;
        rev = rev * 10 + n;

        if (may < n)
            may = n;
    }

    if (cd == 0) {
        printf("No se registraron numeros.\n");
        return 0;
    }

    printf("La cantidad de cifras es %d y su suma es %d, hay %d %s y %d %s. ",
           cd, sd, cp, cp == 1 ? "par" : "pares", ci, ci == 1 ? "impar" : "impares");

    printf("El digito mayor es %d, el numero invertido es %d y %s ganador.\n",
           may, rev, dig == rev ? "resulta" : "no resulta");

    return 0;
}