//Ejercicio 3:
//Clase persona Debe permitir sobrecargar los operadores +,- y == en
//relación a la edad (años, meses, días) de la persona.
#include <iostream>
#include <string>
using namespace std;

class Persona {
private:

    string nombre;
    int anios, meses, dias;
    int enDias() const { return anios * 365 + meses * 30 + dias; }
    
public:

    Persona(string n, int a, int m, int d) {
        if (a < 0 || m < 0 || m > 11 || d < 0 || d > 29)
            throw "Edad no valida (meses 0-11, dias 0-29)";
        nombre = n; anios = a; meses = m; dias = d;
    }
    
    // conversion cantidad de dias en anios, meses y dias
    static Persona desdeDias(string n, int total) {
        int a = total / 365;
        int resto = total % 365;
        return Persona(n, a, resto / 30, resto % 30);
    }
    
    // + : suma las edades y devuelve una edad nueva
    Persona operator+(const Persona& o) const {
        return desdeDias("Suma", enDias() + o.enDias());
    }
    
    // - : diferencia de edades (siempre positiva)
    Persona operator-(const Persona& o) const {
        int dif = enDias() - o.enDias();
        if (dif < 0) dif = -dif;
        return desdeDias("Diferencia", dif);
    }
    
    // == : misma edad exacta
    bool operator==(const Persona& o) const {
        return enDias() == o.enDias();
    }
    
    void mostrar() const {
        cout << nombre << ": " << anios << " anios, " << meses
             << " meses, " << dias << " dias" << endl;
    }
};

int main() {
    
    string n1, n2;
    int a1, m1, d1, a2, m2, d2;
    
    cout << "Persona 1 (nombre anios meses dias): ";
    cin >> n1 >> a1 >> m1 >> d1;
    cout << "Persona 2 (nombre anios meses dias): ";
    cin >> n2 >> a2 >> m2 >> d2;
    
    try {
        
        Persona p(n1, a1, m1, d1), q(n2, a2, m2, d2);  // valida la edad
        (p + q).mostrar();
        (p - q).mostrar();
        if (p == q) cout << "Tienen la misma edad" << endl;
        else        cout << "No tienen la misma edad" << endl;
    }
    
    catch (const char* m) { cout << "Error: " << m << endl; }
    
return 0;
}