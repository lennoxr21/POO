//Ejercicio 2: 
//Comparación de fracciones Sobrecargar == y < para comparar fracciones
//equivalentes y determinar cuál representa un valor menor.

#include <iostream>
using namespace std;

class Fraccion {
private:

    int num, den;
    
public:

    Fraccion(int n, int d) {
        if (d == 0) throw "El denominador no puede ser cero";
        if (d < 0) { n = -n; d = -d; }     // el signo siempre en el numerador
        num = n;
        den = d;
    }
    
    // equivalentes: a/b == c/d cuando a*d == c*b
    bool operator==(const Fraccion& o) const {
        return num * o.den == o.num * den;
    }
    
    // menor: a/b < c/d cuando a*d < c*b 
    bool operator<(const Fraccion& o) const {
        return num * o.den < o.num * den;
    }
    
    void mostrar() const { cout << num << "/" << den; }
};

void comparar(const Fraccion& a, const Fraccion& b) {
    
    a.mostrar(); cout << " y "; b.mostrar(); cout << ": ";
    if (a == b)      cout << "son equivalentes" << endl;
    else if (a < b)  { a.mostrar(); cout << " es menor" << endl; }
    else             { b.mostrar(); cout << " es menor" << endl; }
}

int main() {
    
    int n1, d1, n2, d2;
    
    cout << "Primera fraccion (numerador denominador): ";
    cin >> n1 >> d1;
    
    cout << "Segunda fraccion (numerador denominador): ";
    cin >> n2 >> d2;
    
    try {
        Fraccion a(n1, d1), b(n2, d2);
        comparar(a, b);
    }
    
    catch (const char* m) { cout << "Error: " << m << endl; }

return 0;
}