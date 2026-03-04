#include <stdio.h>
#include <stdlib.h>
#include "arvore.h"

no* criarNo(int v){
    no* novo = (no*) malloc(sizeof(no));
    if(novo){
        novo -> valor = v;
        novo -> esq = NULL;
        novo -> dir = NULL;
    }
    return novo;
}

no* inserir(no* raiz, int v){
    if(raiz == NULL){
        return criarNo(v);
    }
    if(v < raiz -> valor){
        raiz -> esq = inserir(raiz -> esq, v);
    }
    else if(v > raiz -> valor){
        raiz -> dir = inserir(raiz -> dir, v);
    }
    return raiz;
}

no* remover(no* raiz, int v){
    if(raiz == NULL){
        return NULL;
    }
    
    if(v < raiz -> valor){
        raiz -> esq = remover(raiz -> esq, v);
    }
    else if(v > raiz -> valor){
        raiz -> dir = remover(raiz -> dir, v);
    }
    else{
        if(raiz -> esq == NULL && raiz -> dir == NULL){
            free(raiz);
            return NULL;
        }
        else if(raiz -> esq == NULL){
            no* temp = raiz -> dir;
            free(raiz);
            return temp;
        }
        else if(raiz -> dir == NULL){
            no* temp = raiz -> esq;
            free(raiz);
            return temp;
        }
        else{
            int subs = buscarMenor(raiz -> dir);
            raiz -> valor = subs;
            raiz -> dir = remover(raiz -> dir, subs);
        }
    }
    return raiz;
}

int buscarMenor(no* raiz){
    if(raiz == NULL){
        return -1;
    }
    if(raiz -> esq == NULL){
        return raiz -> valor;
    }
    else{
        return buscarMenor(raiz -> esq);
    }
}

int buscarMaior(no* raiz){
    if(raiz == NULL){
        return -1;
    }
    if(raiz -> dir == NULL){
        return raiz -> valor;
    }
    else{
        return buscarMaior(raiz -> dir);
    }
}