#include <stdio.h>
#include <string.h>

// Define uma estrutura chamada Pessoa
struct Pessoa {
    char nome[50];
    int idade;
    float altura;
};

// Evita que entradas futuras pulem automaticamente
void limparBuffer() {
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
}

int main() {
    struct Pessoa p;
    char continuar;
    FILE *arquivo; // ponteiro para o arquivo onde serão gravados os dados
    
    // Abre o arquivo em modo append, que adiciona sem apagar dados anteriores.
    arquivo = fopen("informacoes.txt", "a");
    
    // Se o arquivo não abrir, exibe erro e encerra
    if (arquivo == NULL) {
        printf("Erro ao abrir o arquivo!\n");
        return 1;
    }
    
    // Início do loop que permite cadastrar várias pessoas
    do {
        printf("\n=== NOVO CADASTRO ===\n");
        
        // Solicita nome
        printf("Informe o seu nome: ");
        fgets(p.nome, 50, stdin);
        p.nome[strcspn(p.nome, "\n")] = '\0';
        
        // Solicita idade
        printf("Informe a sua idade: ");
        scanf("%d", &p.idade);
        
        // Solicita altura
        printf("Informe a sua altura (em metros): ");
        scanf("%f", &p.altura);
        
        // Limpa o buffer do teclado
        limparBuffer();
        
        // Exibe os dados na tela
        printf("\nDados cadastrados:\n");
        printf("Nome: %s\n", p.nome);
        printf("Idade: %d anos\n", p.idade);
        printf("Altura: %.2f m\n", p.altura);
        
        // Salva no arquivo
        fprintf(arquivo, "Nome: %s\n", p.nome);
        fprintf(arquivo, "Idade: %d anos\n", p.idade);
        fprintf(arquivo, "Altura: %.2f m\n", p.altura);
        
        // Pergunta se deseja continuar
        printf("\nDeseja adicionar mais informacoes? (s/n): ");
        scanf(" %c", &continuar);
        limparBuffer();
        
        system("cls");
        
    } while (continuar == 's' || continuar == 'S');
    
    // Fecha o arquivo
    fclose(arquivo);
    
    printf("\nDados salvos no arquivo 'informacoes.txt'!\n");
    printf("Programa finalizado.\n");
    
    return 0;
}
