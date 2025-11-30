#include <stdio.h>
#include <stdlib.h>

// Declara a função que vai ler o arquivo. Ela recebe um ponteiro para arquivo já aberto.
void ler_recursivo(FILE *arquivo) {
    char linha[200]; //Cria um buffer caixa de texto para armazenar cada linha lida do arquivo.

    // Se retornar NULL, significa fim do arquivo. Caso base, onde a recursão para.
    if (fgets(linha, sizeof(linha), arquivo) == NULL) {
        return;
    }

	// Imprime a linha que acabou de ser lida.
    printf("%s", linha);

    // Lê a próxima linha repetindo o processo até chegar ao fim do arquivo.
    ler_recursivo(arquivo);

}

int main(void) {
	// Abre o arquivo para leitura r. Retorna um ponteiro para esse arquivo.
    FILE *arquivo = fopen("informacoes.txt", "r");
    if (arquivo == NULL) {
        printf("Erro: o arquivo 'informacoes.txt' nao foi encontrado!\n");
        printf("Execute primeiro o programa Registros.c.\n");
        return 1;
        // Se não abrir, exibe erro e encerra o programa.
    }

    printf("\n=== REGISTROS SALVOS ===\n\n");
    ler_recursivo(arquivo); // Chama a função recursiva para começar a leitura linha a linha.
    fclose(arquivo);

    return 0;
}
