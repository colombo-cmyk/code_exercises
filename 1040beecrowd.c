#include <stdio.h>

int main()
{
    // peso: 2 3 4 1
    // > 7 aprovado, < 5 reprovado; entre 5 e 6.9 exame -> exame soma com a nota do exame + passada /2
    // verifica exame

    float notas[4] = {0.0}, media = 0.0, exame, mediaFinal;
    int peso[4] = {2, 3, 4, 1};
    int somaPeso = 10;

    for (int i = 0; i < 4; i++)
    {

        scanf("%f", &notas[i]);
        media += notas[i] * peso[i];
    }
    media /= somaPeso;
    printf("Media: %.1f\n", media);

    if (media >= 7.0)
    {
        printf("Aluno Aprovado.\n");
    }
    else if (media >= 5.0 && media <= 6.9)
    {
        printf("Aluno em exame.\n");
        scanf("%f", &exame);
        mediaFinal = (media + exame)/2;
        printf("Nota do exame: %.1f\n", exame);
        
        if(mediaFinal>= 5.0){
                printf("Aluno aprovado.\n");
        }else{
            printf("Aluno reprovado.\n");

        }
        
        printf("Media final: %.1f", mediaFinal);

    }
    else
    {
        printf("Aluno reprovado.\n");
    }

    return 0;
}

/*


*/