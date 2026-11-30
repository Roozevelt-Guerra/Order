#include <iostream:
using namespace std;

void emOrdem(No* raiz) {
    if (raiz == nullptr)
        return;

    emOrdem(raiz->esquerda);
    cout << raiz->valor << " ";
    emOrdem(raiz->direita);
}