#include <stdio.h>
int main(void){
    int mes;
    float ahorro, total = 0;

    for(mes = 1; mes <= 12; mes++){
        printf("Ahorro del Mes %d: ", mes);
        scanf("%f", &ahorro);

        total = total + ahorro;

        printf("Ahorro Acumulado: %.2f\n", total);
    }

    printf("Ahorro Anual: %.2f", total);

    return 0;
}