#include <stdio.h>
#include <stdlib.h>
#include <string.h>


typedef struct {
    int codigo;
    char nome[50]; 
} Aluno;


#define MAX_ALUNOS 100


Aluno alunos[MAX_ALUNOS];
int numAlunos = 0; 


void exibirMenu();
void inserirAluno();
void listarAlunos();
void ordenarPorCodigo();
void ordenarPorNome();
int compararPorCodigo(const void *a, const void *b);
int compararPorNome(const void *a, const void *b);


int main() {
    int opcao;

    do {
        exibirMenu();
        printf("Escolha uma opcao: ");
        
        if (scanf("%d", &opcao) != 1) {
            
            while (getchar() != '\n');
            opcao = -1; 
        } else {
            
            while (getchar() != '\n');
        }

        printf("\n");

        switch (opcao) {
            case 1:
                inserirAluno();
                break;
            case 2:
                listarAlunos();
                break;
            case 3:
                ordenarPorCodigo();
                break;
            case 4:
                ordenarPorNome();
                break;
            case 5:
                printf("Saindo do sistema. Até logo!\n");
                break;
            default:
                printf("Opção inválida. Por favor, escolha uma opção entre 1 e 5.\n");
                break;
        }

        printf("\n");

    } while (opcao != 5);

    system("pause");
}


void exibirMenu() {
    printf("==================================\n");
    printf("     Sistema de Cadastro de Alunos\n");
    printf("==================================\n");
    printf("1) Inserir um aluno\n");
    printf("2) Listar os alunos\n");
    printf("3) Ordenar por Codigo\n");
    printf("4) Ordenar por Nome\n");
    printf("5) Sair\n");
    printf("----------------------------------\n");
}


void inserirAluno() {
    if (numAlunos >= MAX_ALUNOS) {
        printf("ERRO: O limite máximo de %d alunos foi atingido.\n", MAX_ALUNOS);
        return;
    }

    printf("--- Inserir Novo Aluno ---\n");

   
    printf("Digite o código do aluno: ");
    if (scanf("%d", &alunos[numAlunos].codigo) != 1) {
        printf("ERRO: Código inválido. Inserção cancelada.\n");
        while (getchar() != '\n'); 
        return;
    }
    while (getchar() != '\n'); // Limpa o caractere de nova linha pendente

   
    printf("Digite o nome do aluno: ");
 
    if (fgets(alunos[numAlunos].nome, sizeof(alunos[numAlunos].nome), stdin) == NULL) {
        printf("ERRO: Leitura do nome falhou.\n");
        return;
    }
    
    alunos[numAlunos].nome[strcspn(alunos[numAlunos].nome, "\n")] = 0;

    numAlunos++;
    printf("Aluno \"%s\" (código %d) cadastrado com sucesso! Total de alunos: %d.\n", 
           alunos[numAlunos - 1].nome, alunos[numAlunos - 1].codigo, numAlunos);
}


void listarAlunos() {
    if (numAlunos == 0) {
        printf("Nenhum aluno cadastrado para listar.\n");
        return;
    }

    printf("--- Lista de Alunos (%d cadastrados) ---\n", numAlunos);
    printf("-------------------------------------\n");
    printf("| %-5s | %-4s | %-45s |\n", "Índice", "Cód.", "Nome");
    printf("-------------------------------------\n");

    for (int i = 0; i < numAlunos; i++) {
        printf("| %-6d| %-4d | %-45s |\n", 
               i, alunos[i].codigo, alunos[i].nome);
    }
    printf("-------------------------------------\n");
}


int compararPorCodigo(const void *a, const void *b) {
    
    const Aluno *alunoA = (const Aluno *)a;
    const Aluno *alunoB = (const Aluno *)b;
    
    
    return alunoA->codigo - alunoB->codigo;
}


void ordenarPorCodigo() {
    if (numAlunos < 2) {
        printf("É necessário pelo menos 2 alunos para realizar a ordenação.\n");
        return;
    }
    
    
    qsort(alunos, numAlunos, sizeof(Aluno), compararPorCodigo);
    
    printf("Alunos ordenados com sucesso por **Código**.\n");
    listarAlunos();
}



int compararPorNome(const void *a, const void *b) {
    
    const Aluno *alunoA = (const Aluno *)a;
    const Aluno *alunoB = (const Aluno *)b;
    
  
    return strcmp(alunoA->nome, alunoB->nome);
}


void ordenarPorNome() {
    if (numAlunos < 2) {
        printf("É necessário pelo menos 2 alunos para realizar a ordenação.\n");
        return;
    }

 
    qsort(alunos, numAlunos, sizeof(Aluno), compararPorNome);

    printf("Alunos ordenados com sucesso por **Nome**.\n");
    listarAlunos();
}

