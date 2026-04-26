// Sua tarefa é criar um programa que simule o Oráculo de Delphos Digital, recebendo o número do usuário e exibindo a profecia correta.
#include <stdio.h>

int main()
{
    int n;

    scanf("%d", &n);

    if (n == 0)
    {
        printf("A profecia eh sobre recomecos.");
    }

    else if (n > 0)
    {
        // par e positivo
        if (n % 2 == 0)
        {
            printf("A profecia eh sobre sucesso e abundancia.");
        }
        // impar e positivo
        else
        {
            printf("A profecia eh sobre jornadas e desafios.");
        }
    }

    else
    {
        if (n % 2 == 0 && n < 0)
        {
            printf("A profecia eh sobre cautela e reflexao.");
        }
        else
        {
            printf("A profecia eh sobre superacao e aprendizado.");
        }
    }
}