#include <iostream>
#include <string>
using namespace std;

int main() {
    string s = "[AB]";
    int izq = 0;
    int der = s.length() - 1; // der = 3
    bool valido = true;

    while (izq < der && valido) {
        if (s[izq] == '[' && s[der] == ']') {
            izq++;
            der--;
        } else {
            valido = false;
        }
    }

    if (valido) cout << 1 << endl;
    else cout << 0 << endl;

    return 0;
}