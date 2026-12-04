#include <iostream>

class Calculadora {
private:
    float primerNumero = 0.0;
    float segundoNumero = 0.0;
    float resultado = 0.0;
    char operador = ' ';

public:
    void sumar() {
        resultado = primerNumero + segundoNumero;
        mostrarResultado();
    }

    void restar() {
        resultado = primerNumero - segundoNumero;
        mostrarResultado();
    }

    void multiplicar() {
        resultado = primerNumero * segundoNumero;
        mostrarResultado();
    }

    void dividir() {
        if (segundoNumero != 0) {
            resultado = primerNumero / segundoNumero;
            mostrarResultado();
        } else {
            std::cout << "Error: No se puede dividir entre cero. :(\n";
        }
    }

    void ingresarDatos() {
        std::cout << "Ingresa el primer numero: ";
        // Si el usuario escribe algo que no es numero, std::cin falla
        if (!(std::cin >> primerNumero)) {
            std::cout << "Error: Debes ingresar un numero :(\n";
            return;
        }

        std::cout << "Ingresa el operador (+, -, *, /): ";
        std::cin >> operador;
        if (operador != '+' && operador != '-' && operador != '*' && operador != '/') {
            std::cout << "Error: Operador no valido :(\n";
            return;
        }

        std::cout << "Ingresa el segundo numero: ";
        if (!(std::cin >> segundoNumero)) {
            std::cout << "Error: Debes ingresar un numero :(\n";
            return;
        }

        // Ejecuta la operacion segun el operador ingresado
        switch (operador) {
            case '+': sumar(); break;
            case '-': restar(); break;
            case '*': multiplicar(); break;
            case '/': dividir(); break;
        }
    }

    void mostrarResultado() {
        std::cout << "El resultado es: " << resultado << "\n";
    }
};

int main() {
    Calculadora miCalculadora;
    miCalculadora.ingresarDatos();
    return 0;
}
