const fs = require("fs");

const SIZE = 100000; // 100 mil números

function ordenarArray(arrayDesordenado) {
  // Insertion sort
  for (let j = 1; j < arrayDesordenado.length; j++) {
    let chave = arrayDesordenado[j];
    let i = j - 1;

    while (i >= 0 && arrayDesordenado[i] > chave) {
      arrayDesordenado[i + 1] = arrayDesordenado[i];
      i--;
    }
    arrayDesordenado[i + 1] = chave;
  }
  return arrayDesordenado;
}

function main() {
  let conteudo;
  try {
    conteudo = fs.readFileSync("numeros.txt", "utf8");
  } catch (err) {
    console.error("Erro ao abrir o arquivo:", err.message);
    return;
  }

  const linhas = conteudo.trim().split("\n");
  if (linhas.length < SIZE) {
    console.error(`Menos de ${SIZE} números no arquivo!`);
    return;
  }

  // Pega apenas os primeiros SIZE números e converte para inteiros
  const array = linhas.slice(0, SIZE).map(Number);

  console.log("Números lidos do arquivo!");

  // Medir tempo de ordenação
  const inicio = Date.now();
  ordenarArray(array);
  const fim = Date.now();

  const tempoGasto = (fim - inicio) / 1000;
  console.log("Números ordenados!");

  
  console.log(`Tempo de ordenação: ${tempoGasto.toFixed(2)} segundos`);
}

main();
