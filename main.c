#include <stdio.h>
#include "arvore.h"

// --- DESENHAR ÁRVORE (Deitada) ---
// O 'espaco' começa em 0 e vai aumentando conforme descemos na árvore
void imprimirArvore2D(no *raiz, int espaco) {
    if (raiz == NULL) return;

    // Distância visual entre os níveis da árvore
    int distancia = 5;
    espaco += distancia;

    // 1. Processa o lado DIREITO primeiro (Ficará no topo da tela)
    imprimirArvore2D(raiz->dir, espaco);

    // 2. Imprime o NÓ ATUAL
    printf("\n");
    for (int i = distancia; i < espaco; i++) {
        printf(" "); // Imprime os espaços para empurrar o número pra frente
    }
    printf("%d\n", raiz->valor);

    // 3. Processa o lado ESQUERDO (Ficará na parte de baixo da tela)
    imprimirArvore2D(raiz->esq, espaco);
}

int main() {
    no* raiz = NULL;
    
    // Montando a árvore:
    //        15
    //      /    \
    //     10     25
    //    /  \   /  \
    //   5   12 20  30
    
    raiz = inserir(raiz, 15);
    raiz = inserir(raiz, 10);
    raiz = inserir(raiz, 25);
    raiz = inserir(raiz, 5);
    raiz = inserir(raiz, 12);
    raiz = inserir(raiz, 20);
    raiz = inserir(raiz, 30);
    
    printf("===========================================\n");
    printf("              ARVORE ORIGINAL              \n");
    printf("  (Incline a cabeca para a esquerda!)      \n");
    printf("===========================================\n");
    imprimirArvore2D(raiz, 0);
    printf("\n\n");
    
    printf("===========================================\n");
    printf("      DELETANDO O 5 (CASO 1 - FOLHA)       \n");
    printf("===========================================\n");
    raiz = remover(raiz, 5);
    imprimirArvore2D(raiz, 0);
    printf("\n\n");

    printf("===========================================\n");
    printf("   DELETANDO O 10 (CASO 2 - ADOTA O 12)    \n");
    printf("===========================================\n");
    raiz = remover(raiz, 10);
    imprimirArvore2D(raiz, 0);
    printf("\n\n");

    printf("===========================================\n");
    printf("   DELETANDO O 15 (CASO 3 - MORTE DO REI)  \n");
    printf("===========================================\n");
    raiz = remover(raiz, 15);
    imprimirArvore2D(raiz, 0);
    printf("\n\n");

    return 0;
}