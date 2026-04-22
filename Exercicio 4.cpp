#include <iostream>
using namespace std;

int main() {
    string nome[5];
    float preco[5], subtotal[5];
    int quantidade[5];
    float total = 0;

    for (int i = 0; i < 5; i++) {
        cout << "Nome do item: ";
        cin >> nome[i];
        cout << "Preco unitario: ";
        cin >> preco[i];
        cout << "Quantidade: ";
        cin >> quantidade[i];

        subtotal[i] = preco[i] * quantidade[i];
        total += subtotal[i];
    }

    cout << "Subtotais:\n";
    for (int i = 0; i < 5; i++) {
        cout << nome[i] << ": " << subtotal[i] << endl;
    }

    if (total > 1000) {
        total *= 0.9;
        cout << "Desconto de 10% aplicado!\n";
    }

    cout << "Total da fatura: " << total << endl;

    return 0;
}
