#include <iostream>
using namespace std;

int main() {
    string nomes[8];
    float tempos[8];

    for (int i = 0; i < 8; i++) {
        cout << "Nome do atleta: ";
        cin >> nomes[i];
        cout << "Tempo (s): ";
        cin >> tempos[i];
    }

    // Ordenação (bubble sort)
    for (int i = 0; i < 7; i++) {
        for (int j = 0; j < 7 - i; j++) {
            if (tempos[j] > tempos[j+1]) {
                swap(tempos[j], tempos[j+1]);
                swap(nomes[j], nomes[j+1]);
            }
        }
    }

    cout << "Classificacao:\n";
    for (int i = 0; i < 8; i++) {
        cout << i+1 << " - " << nomes[i] 
             << " (" << tempos[i] << "s)\n";
    }

    return 0;
}
