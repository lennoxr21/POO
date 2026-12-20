#include <iostream>
using namespace std;
int main() {
    
    float celsius, fahrenheit, kelvin;
    cout << "Ingrese los grados Celsius: ";
    cin >> celsius;
          fahrenheit = celsius * 9 / 5 + 32;
          kelvin = celsius + 273.15;
              cout << "Fahrenheit: " << fahrenheit << endl;
              cout << "Kelvin: " << kelvin << endl;
return 0;
}