#include <stdio.h>

// struct para armazenar os territorios
struct Territorio {
    char nome[30];
    char cor[20];
    int tropas;
};

int main() {
    
    printf("=== CADASTRO DE TERRITORIOS ===\n");
    printf("Vamos cadastrar 5 territorios!\n\n");
    
    // vetor para guardar os territorios
    struct Territorio lista[5];
    int i;
    
    // cadastrando os territorios
    for(i = 0; i < 5; i++) {
        printf("--- Territorio %d ---\n", i + 1);
        
        printf("Digite o nome: ");
        scanf("%s", lista[i].nome);
        
        printf("Digite a cor do exercito: ");
        scanf("%s", lista[i].cor);
        
        printf("Digite o numero de tropas: ");
        scanf("%d", &lista[i].tropas);
        
        printf("\n");
    }
    
    // mostrando os territorios cadastrados
    printf("=== TERRITORIOS CADASTRADOS ===\n\n");
    
    for(i = 0; i < 5; i++) {
        printf("Territorio %d:\n", i + 1);
        printf("Nome: %s\n", lista[i].nome);
        printf("Cor: %s\n", lista[i].cor);
        printf("Tropas: %d\n", lista[i].tropas);
        printf("----------------------\n");
    }
    
    printf("Programa finalizado!\n");
    return 0;
}
