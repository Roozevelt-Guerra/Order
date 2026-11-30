#include <iostream>
#include <queue>
using namespace std;

void largura(No* raiz) {
    if (raiz == nullptr)
        return;

    queue<No*> fila;
    fila.push(raiz);

    while (!fila.empty()) {
        No* atual = fila.front();
        fila.pop();

        cout << atual->valor << " ";

        if (atual->esquerda != nullptr)
            fila.push(atual->esquerda);

        if (atual->direita != nullptr)
            fila.push(atual->direita);
    }
}