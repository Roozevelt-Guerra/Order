void posOrdem(No* raiz) {
    if (raiz == nullptr)
        return;

    posOrdem(raiz->esquerda);
    posOrdem(raiz->direita);
    cout << raiz->valor << " ";
}