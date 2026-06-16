#include <iostream>
using namespace std;

int main() {
    int n = 123;
    int reverso = 0;
    bool overflow = false;

    do {
        int digito = n % 10;
        
        // Verificación avanzada de límites antes de multiplicar
        if (reverso > 214748364 || (reverso == 214748364 && digito > 7)) {
            overflow = true;
            reverso = 0;
        } else {
            reverso = reverso * 10 + digito;
        }
        
        n /= 10;
    } while (n > 0 && !overflow);

    cout << reverso << endl;
    return 0;
}