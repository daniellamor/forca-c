#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>  
#include <time.h>   
#include "forca.h"

extern const char* palavras[];
extern int total_palavras();

void jogar_forca() {
   
    srand(time(NULL));

   
    int escolha = rand() % total_palavras();

    char palavra[100];
    strcpy(palavra, palavras[escolha]);


    for(int i = 0; palavra[i]; i++) {
        palavra[i] = toupper(palavra[i]);
    }

    int tamanho = strlen(palavra);
    char acertou[100] = {0};
    for(int i = 0; i < tamanho; i++) acertou[i] = '_';

    char chute;
    int tentativas = 6;

    while(tentativas > 0) {
        printf("\nPalavra: ");
        for(int i = 0; i < tamanho; i++) printf("%c ", acertou[i]);
        printf("\nTentativas restantes: %d\n", tentativas);

        printf("Digite uma letra: ");
        scanf(" %c", &chute);
        chute = toupper(chute);

        int acertou_letra = 0;
        for(int i = 0; i < tamanho; i++) {
            if(palavra[i] == chute) {
                acertou[i] = chute;
                acertou_letra = 1;
            }
        }

        if(!acertou_letra) tentativas--;

        if(strcmp(palavra, acertou) == 0) {
            printf("\nParabéns! Você ganhou: %s\n", palavra);
            return;
        }
    }

    printf("\nVocê perdeu! Palavra era: %s\n", palavra);
}