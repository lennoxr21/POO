//Ejercicio 1: Clase Fraccion 
//Sobrecargar +,- y /. Mostrar cada resultado como numerador/denominador
//y validar que el denominador no sea cero.

#include <iostream>
using namespace std;

int mcd(int a, int b) {     // maximo comun divisor
    if (a < 0) a = -a;
    if (b < 0) b = -b;
    while (b != 0) { int r = a % b; a = b; b = r; }
    return a;
}

class Fraccion {
private:

    int num, den;
    
public:

    Fraccion(int n, int d) {
        if (d == 0) throw "El denominador no puede ser cero";
        num = n;
        den = d;
    }
    
    void simplificar() {
        int m = mcd(num, den);
        if (m != 0) { num /= m; den /= m; }
    }
    
    // a/b + c/d = (a*d + c*b) / (b*d)
    Fraccion operator+(const Fraccion& o) const {
        return Fraccion(num * o.den + o.num * den, den * o.den);
    }
    
    // a/b - c/d = (a*d - c*b) / (b*d)
    Fraccion operator-(const Fraccion& o) const {
        return Fraccion(num * o.den - o.num * den, den * o.den);
    }
    
    // a/b / c/d = (a*d) / (b*c)   (c no puede ser 0)
    Fraccion operator/(const Fraccion& o) const {
        if (o.num == 0) throw "No se puede dividir entre una fraccion cero";
        return Fraccion(num * o.den, den * o.num);
    }
    
    void mostrar() const { cout << num << "/" << den << endl; }
};

int main() {
    
    int n1, d1, n2, d2;
    
    cout << "Primera fraccion (numerador denominador): ";
    cin >> n1 >> d1;
    cout << "Segunda fraccion (numerador denominador): ";
    cin >> n2 >> d2;
    
    try {
        Fraccion a(n1, d1), b(n2, d2);      // aqui se valida el denominador
        Fraccion r = a + b;  r.simplificar();  cout << "Suma: ";  r.mostrar();
        r = a - b;           r.simplificar();  cout << "Resta: "; r.mostrar();
        
        try {                                  // try para la divison
            r = a / b;       r.simplificar();  cout << "Division: "; r.mostrar();
        }
        
        catch (const char* m) { cout << "Division: " << m << endl; }
    }
    
    catch (const char* m) { cout << "Error: " << m << endl; }
return 0;
}