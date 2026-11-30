#include <iostream>
#include <queue>
using namespace std;

struct No {
    int valor;
    No* esquerda;
    No* direita;

    No(int valor)
        : valor(valor), esquerda(nullptr), direita(nullptr) {}
};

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

    cout << endl;
}

int main() {
    No* raiz = new No(1);
    raiz->esquerda = new No(2);
    raiz->direita = new No(3);
    raiz->esquerda->esquerda = new No(4);
    raiz->esquerda->direita = new No(5);

    largura(raiz);

    return 0;
}