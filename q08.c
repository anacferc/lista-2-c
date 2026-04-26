// Sua tarefa é criar um programa que leia a nota final (de 0 a 10) e o percentual de frequência de um aluno e informe qual a sua menção final, de acordo com as regras da UnB
#include <stdio.h>

int main()
{
    float n;
    int f;

    scanf("%f %d", &n, &f);

    if ( f < 75)
    { // Frequência < 75%: SR (Sem Rendimento)
        printf("Mencao final: SR");
    }


    else
    {
        if (n >= 9.0)
        {
            printf("Mencao final: SS");
        }
        else if (n >= 7.0 )
        {
            printf("Mencao final: MS");
        }
        else if (n >= 5.0 )
        {
            printf("Mencao final: MM");
        }
        else if (n >= 3.0 )
        {
            printf("Mencao final: MI");
        }
        else if (n >= 0.0 )
        {
            printf("Mencao final: II");
        }
    }

}