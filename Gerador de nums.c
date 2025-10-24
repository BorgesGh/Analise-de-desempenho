#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    FILE *arquivo;
    long quantidade = 1000000; // 1 milhão de números
    int numero;

    // Abre o arquivo para escrita
    arquivo = fopen("numeros.txt", "w");
    if (arquivo == NULL) {
        perror("Erro ao criar o arquivo");
        return 1;
    }

    // Inicializa o gerador de números aleatórios
    srand(time(NULL));

    // Gera e grava 1 milhão de números aleatórios
    for (long i = 0; i < quantidade; i++) {
        numero = rand() % 1000000; // Gera número entre 0 e 999999
        fprintf(arquivo, "%06d\n", numero); // escreve com 6 dígitos, ex: 000123
    }

    fclose(arquivo);
    printf("Arquivo 'numeros.txt' criado com sucesso!\n");

    return 0;
}
