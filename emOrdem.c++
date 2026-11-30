#include <iostream>
using namespace std;

struct No {
    int valor;
    No* esquerda;
    No* direita;
};

void emOrdem(No* raiz) {
    if (raiz == nullptr)
        return;

    emOrdem(raiz->esquerda);
    cout << raiz->valor << " ";
    emOrdem(raiz->direita);
}