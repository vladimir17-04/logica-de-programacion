#include <iostream>
#include <string>
using namespace std;

int calcularValor(string s) {
    int producto = 1;
    int i = 0;

    while (i<s.length()) {
        int valor = s[i] - 'A' + 1;
        producto *= valor;
        i++;
    }

    return producto % 47;
}

int main() {
    string cometa, grupo;

    cin >> cometa;
    cin >> grupo;

    int valorCometa = calcularValor(cometa);
    int valorGrupo = calcularValor(grupo);

    if (valorCometa == valorGrupo) {
        cout << "GO";
    } else {
        cout << "STAY";
    }

    return 0;
}