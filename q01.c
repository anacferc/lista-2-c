// Crie um programa que leia o pH e a umidade do solo. Se as condições forem ideais para uma das culturas, o programa deve imprimir o nome dela. Se as condições se encaixarem em mais de uma cultura, priorize a primeira que aparecer na lista de regras (Soja > Milho > Café). Se nenhuma cultura for ideal, o solo deve ser considerado inadequado.
#include <stdio.h>

int main (){
    float ph, umidade;

    scanf("%f %f", &ph, &umidade); // quando deixamos %2f ele só le 2 caracteres , ou seja, nao le depois do .

    if ((ph >= 6.0 && ph <= 7.0) && (umidade >= 60.0 && umidade <= 80.0)){
        printf("Soja\n");
    }
    else if ((ph >= 5.5 && ph <= 6.5) && (umidade >= 50.0 && umidade <= 70.0)){
        printf("Milho\n");
    }
    else if ((ph >= 4.5 && ph <= 5.5) && (umidade >= 70.0 && umidade <= 90.0)){
        printf("Café\n");
    }
    else {
        printf("Cultura inadequada\n");
    }
}