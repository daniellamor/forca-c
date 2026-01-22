#include <stdio.h>

const char* palavras[] = {
    "DANI",
    "MORANGO",
    "CACHORRO",
    "PYTHON",
    "GITHUB",
    "COMPUTADOR",
    "PROGRAMACAO",
    "DESAFIO",
    "JOGO",
    "TECNOLOGIA",
    "LINUX",
    "ELETRONICA",
    "MUSICA",
    "ARVORE",
    "CIDADE"
};

int total_palavras() {
    return sizeof(palavras) / sizeof(palavras[0]);
}