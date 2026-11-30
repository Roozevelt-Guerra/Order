#include <iostream>
using namespace std;

struct No {
    int valor;
    No* esquerda;
    No* direita;
};

void posOrdem(No* raiz) {
    if (raiz == nullptr)
        return;

    posOrdem(raiz->esquerda);
    posOrdem(raiz->direita);
    cout << raiz->valor << " ";
}