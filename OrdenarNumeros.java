import java.io.BufferedReader;
import java.io.FileReader;
import java.io.IOException;
import java.util.Scanner;

public class OrdenarNumeros {

    static final int SIZE = 100000; // 100 mil números

    // Função para ordenar o array (insertion sort)
    public static int[] ordenarArray(int[] arrayDesordenado) {
        for (int j = 1; j < arrayDesordenado.length; j++) {
            int chave = arrayDesordenado[j];
            int i = j - 1;

            while (i >= 0 && arrayDesordenado[i] > chave) {
                arrayDesordenado[i + 1] = arrayDesordenado[i];
                i--;
            }

            arrayDesordenado[i + 1] = chave;
        }
        return arrayDesordenado;
    }

    public static void main(String[] args) {
        int[] array = new int[SIZE];

        // Ler números do arquivo
        try (BufferedReader br = new BufferedReader(new FileReader("numeros.txt"))) {
            String linha;
            int index = 0;

            while ((linha = br.readLine()) != null && index < SIZE) {
                array[index] = Integer.parseInt(linha.trim());
                index++;
            }

            if (index < SIZE) {
                System.out.println("Menos de " + SIZE + " números no arquivo!");
                return;
            }

        } catch (IOException e) {
            System.out.println("Erro ao abrir o arquivo: " + e.getMessage());
            return;
        }

        System.out.println("Números lidos do arquivo!");

        // Medir tempo de ordenação
        long inicio = System.currentTimeMillis();
        ordenarArray(array);
        long fim = System.currentTimeMillis();

        double tempoGasto = (fim - inicio) / 1000.0;

        System.out.println("Números ordenados!");
        System.out.printf("Tempo de ordenação: %.2f segundos\n", tempoGasto);

        // Esperar o usuário antes de fechar o terminal
        System.out.println("\nPressione ENTER para sair...");
        Scanner scanner = new Scanner(System.in);
        scanner.nextLine();
        scanner.close();
    }
}
