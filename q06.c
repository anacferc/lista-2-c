// Você deve criar uma função chamada interpretarProfecia que receba um número inteiro e retorne um código numérico representando a profecia
#include <stdio.h>

double interpretarProfecia (int numeroDaSorte){
    if (numeroDaSorte == 0){
        // printf("recomeços");
        return 0;
    }

    if (numeroDaSorte > 0){
        if (numeroDaSorte % 2 == 0){
            // printf("sucesso e abundancia");
            return 1;
        }
        else{
            // printf("jornadas e desafios");
            return 2;
        }
    }

    else{
        if (numeroDaSorte < - 10){
            // printf("superacao e aprendizado");
            return 3;
        }
        else{
            // printf("cautela e reflexao");
            return 4;
        }
    }

}