#include <iostream>
using namespace std;

int main() {
    float temp[7], soma = 0;
    int diaMax = 0;

    for (int i = 0; i < 7; i++) {
        cout << "Temperatura do dia " << i+1 << ": ";
        cin >> temp[i];
        soma += temp[i];

        if (temp[i] > temp[diaMax]) {
            diaMax = i;
        }
    }

    cout << "Media semanal: " << soma / 7 << endl;
    cout << "Temperatura mais alta: " << temp[diaMax] 
         << " no dia " << diaMax + 1 << endl;

    return 0;
}
