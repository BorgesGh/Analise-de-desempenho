#include <stdio.h>
#include <stdlib.h>
#include <time.h> // <- Importante para medir o tempo

#define SIZE 100000  // 1 milhão de numero

// Função para ordenar o array (insertion sort)
int* ordenarArray(int* arrayDesordenado) {
    int j = 0;
    int i = 0;
    int chave = 0;

    for (j = 1; j < SIZE; j++) {
        chave = arrayDesordenado[j]; // Pega o próximo elemento
        i = j - 1; // Elemento anterior ao atual

        while (i >= 0 && arrayDesordenado[i] > chave) {
            arrayDesordenado[i + 1] = arrayDesordenado[i];
            i--;
        }

        arrayDesordenado[i + 1] = chave;
    }

    return arrayDesordenado;
}

int main() {
    FILE *arquivo;
    int *array = (int*) malloc(SIZE * sizeof(int));
    if (array == NULL) {
        perror("Erro ao alocar memória");
        return 1;
    }

    arquivo = fopen("numeros.txt", "r");
    if (arquivo == NULL) {
        perror("Erro ao abrir o arquivo");
        free(array);
        return 1;
    }

    // Lê os primeiros SIZE numero do arquivo
    int i;
    for (i = 0; i < SIZE; i++) {
        if (fscanf(arquivo, "%d", &array[i]) != 1) {
            printf("Menos de %d numeros no arquivo!\n", SIZE);
            fclose(arquivo);
            free(array);
            return 1;
        }
    }

    fclose(arquivo);
    printf("Numero lidos do arquivo!\n");

    // Medir o tempo de ordenação
    clock_t inicio, fim;
    double tempo_gasto;

    inicio = clock(); // Marca o início da ordenação
    int *arrayOrdenado = ordenarArray(array);
    fim = clock();    // Marca o fim da ordenação

    tempo_gasto = ((double)(fim - inicio)) / CLOCKS_PER_SEC;

    printf("Numero ordenados!\n");
    printf("Tempo de ordenação: %.2f segundos\n", tempo_gasto);

    free(array);
    return 0;
}
