#include <stdio.h>
int main()
{
    int h, s;

    scanf("%d %d", &h, &s);

    if (s >= 7 && h >= 7){
        printf("Sua vocacao aponta para Engenharia Eletronica.");
    }
    else if (s > 5 && h > 5){
        printf("Sua vocacao aponta para Engenharia de Energia.");
    }
    else if (s >= 8){
        printf("Sua vocacao aponta para Engenharia de Software.");
    }
    else if(h >= 8){
        printf("Sua vocacao aponta para Engenharia Automotiva.");
    }
    else{
        printf("Continue explorando as materias do Ciclo Basico.");
    }
}