#include <iostream>
using namespace std;

int main() {
    int codigo[10], stock[10];
    int busca;

    for (int i = 0; i < 10; i++) {
        cout << "Codigo do produto " << i+1 << ": ";
        cin >> codigo[i];
        cout << "Quantidade em stock: ";
        cin >> stock[i];
    }

    cout << "Digite o codigo para pesquisar: ";
    cin >> busca;

    for (int i = 0; i < 10; i++) {
        if (codigo[i] == busca) {
            cout << "Stock: " << stock[i] << endl;
            if (stock[i] < 5) {
                cout << "Stock Critico!" << endl;
            }
            return 0;
        }
    }

    cout << "Produto nao encontrado." << endl;
    return 0;
}
