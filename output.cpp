#include <iostream>
#include <locale>
using namespace std;


int main() {
setlocale(LC_ALL, "es_ES.UTF-8");
int suma;
int resta;
int multiplicacion;
suma = 5+40;
resta = 10-2;
multiplicacion = 10*5;
cout << "Resultado suma: " << suma << endl;
cout << "Resultado resta: " << resta << endl;
cout << "Resultado multiplicacion: " << multiplicacion << endl;
    return 0;
}
