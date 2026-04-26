//Faça um programa que leia três notas de um aluno (de 0 a 10) e calcule a média. Com base na média, o programa deve imprimir a situação do aluno: "Aprovado" (média >= 7), "Recuperação" (média >= 5 e < 7) ou "Reprovado" (média < 5).
#include <stdio.h>

int main (){
    float n1,n2,n3, media;

    scanf("%f %f %f", &n1, &n2, &n3); // quando deixamos %2f ele só le 2 caracteres , ou seja, nao le depois do .
    media = ((n1 + n2 + n3)/3);

    if (media >= 5 && media < 7){
        printf("Recuperacao\n%.2f", media);

    }
    else if (media < 5){
        printf("Reprovado\n%.2f", media);
    }
    else{
        printf("Aprovado\n%.2f", media);
    }
}