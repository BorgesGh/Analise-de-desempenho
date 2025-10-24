import time

SIZE = 100000  # 100 mil números

def ordenar_array(array_desordenado):
    """Função que ordena o array usando insertion sort"""
    for j in range(1, len(array_desordenado)):
        chave = array_desordenado[j]
        i = j - 1
        while i >= 0 and array_desordenado[i] > chave:
            array_desordenado[i + 1] = array_desordenado[i]
            i -= 1
        array_desordenado[i + 1] = chave
    return array_desordenado


def main():
    array = []

    # Lê os primeiros SIZE números do arquivo
    try:
        with open("numeros.txt", "r") as arquivo:
            for _ in range(SIZE):
                linha = arquivo.readline()
                if not linha:
                    print(f"Menos de {SIZE} números no arquivo!")
                    return
                array.append(int(linha.strip()))
    except FileNotFoundError:
        print("Erro: arquivo 'numeros.txt' não encontrado.")
        return

    print("Números lidos do arquivo!")

    # Medir tempo de ordenação
    inicio = time.time()
    ordenar_array(array)
    fim = time.time()

    tempo_gasto = fim - inicio
    print("Números ordenados!")
    print(f"Tempo de ordenação: {tempo_gasto:.2f} segundos")


if __name__ == "__main__":
    main()
