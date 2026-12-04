#include <iostream>
#include <string>

class ClasificadorCalificaciones {
private:
    int calificacionNumerica = 0;
    std::string calificacionSimbolica = "";

public:
    // Usamos if/else en lugar de rangos en switch ("case 0 ... 59"),
    // porque esos rangos solo existen en GCC y no son C++ estandar.
    bool convertir() {
        if (calificacionNumerica < 0 || calificacionNumerica > 100) {
            return false;
        }

        if (calificacionNumerica < 60) {
            calificacionSimbolica = "NA";
        } else if (calificacionNumerica < 70) {
            calificacionSimbolica = "S";
        } else if (calificacionNumerica < 80) {
            calificacionSimbolica = "B";
        } else if (calificacionNumerica < 90) {
            calificacionSimbolica = "MB";
        } else {
            calificacionSimbolica = "E";
        }
        return true;
    }

    void ingresarDatos() {
        std::cout << "Ingresa la calificacion del rango 0 a 100: ";

        // Validamos que la entrada sea un numero entero
        if (!(std::cin >> calificacionNumerica)) {
            std::cout << "Error: Debes ingresar un numero entero :(\n";
            return;
        }

        if (convertir()) {
            mostrarResultado();
        } else {
            std::cout << "Error: No se esta en los rangos permitidos :(\n";
        }
    }

    void mostrarResultado() {
        std::cout << "El resultado equivalente es: " << calificacionSimbolica << "\n";
    }
};

int main() {
    ClasificadorCalificaciones clasificador;
    clasificador.ingresarDatos();
    return 0;
}
