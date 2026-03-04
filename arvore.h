#ifndef ARVORE_H
#define ARVORE_H

typedef struct no{
    int valor;
    struct no* esq;
    struct no* dir;
} no;

no* criarNo(int v);
no* inserir(no* raiz, int v);
no* remover(no* raiz, int v);
int buscarMenor(no* raiz);
int buscarMaior(no* raiz);

#endif