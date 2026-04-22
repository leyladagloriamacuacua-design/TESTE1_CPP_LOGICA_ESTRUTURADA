#include <iostream>
using namespace std;

int main() {
    string produtos[20];
    float precos[20];
    string busca;

    for (int i = 0; i < 20; i++) {
        cout << "Produto: ";
        cin >> produtos[i];
        cout << "Preco: ";
        cin >> precos[i];
    }

    cout << "Digite o nome do produto: ";
    cin >> busca;

    for (int i = 0; i < 20; i++) {
        if (produtos[i] == busca) {
            cout << "Preco: " << precos[i] << endl;
            return 0;
        }
    }

    cout << "Produto nao encontrado." << endl;
    return 0;
}
