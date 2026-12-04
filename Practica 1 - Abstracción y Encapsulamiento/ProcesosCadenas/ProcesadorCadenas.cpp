#include <iostream>
#include <string>
#include <sstream>   // Necesario para std::istringstream
#include <vector>
#include <cctype>    // Necesario para std::tolower

class ProcesadorCadenas {
private:
    std::string cadena = "";

    // Separa la cadena en caracteres completos. Las letras con acento (á, é, ñ)
    // ocupan 2 bytes en UTF-8, asi que no se pueden tratar byte por byte.
    std::vector<std::string> separarCaracteres() const {
        std::vector<std::string> caracteres;
        for (size_t i = 0; i < cadena.size(); ) {
            unsigned char c = cadena[i];
            size_t largo = 1;
            if (c >= 0xF0) largo = 4;
            else if (c >= 0xE0) largo = 3;
            else if (c >= 0xC0) largo = 2;
            caracteres.push_back(cadena.substr(i, largo));
            i += largo;
        }
        return caracteres;
    }

public:
    void mostrarNumeroPalabras() {
        // std::istringstream separa por espacios e ignora los espacios extra
        std::istringstream flujo(cadena);
        std::string palabra;
        int palabras = 0;
        while (flujo >> palabra) {
            palabras++;
        }
        std::cout << "Numero de palabras: " << palabras << "\n";
    }

    void mostrarNumeroVocales() {
        const std::string acentuadas[] = {"á", "é", "í", "ó", "ú", "Á", "É", "Í", "Ó", "Ú", "ü", "Ü"};
        int vocales = 0;

        for (const std::string& caracter : separarCaracteres()) {
            if (caracter.size() == 1) {
                char letra = std::tolower(static_cast<unsigned char>(caracter[0]));
                if (letra == 'a' || letra == 'e' || letra == 'i' || letra == 'o' || letra == 'u') {
                    vocales++;
                }
            } else {
                for (const std::string& vocal : acentuadas) {
                    if (caracter == vocal) {
                        vocales++;
                        break;
                    }
                }
            }
        }
        std::cout << "Numero de vocales: " << vocales << "\n";
    }

    void mostrarFraseInvertida() {
        // Invertimos caracter por caracter (no byte por byte) para no romper los acentos
        std::vector<std::string> caracteres = separarCaracteres();
        std::string cadenaInvertida = "";
        for (size_t i = caracteres.size(); i > 0; i--) {
            cadenaInvertida += caracteres[i - 1];
        }
        std::cout << "La frase invertida: " << cadenaInvertida << "\n";
    }

    void ingresarCadena() {
        std::cout << "Ingresa la cadena: ";
        // std::getline permite capturar la frase completa incluyendo espacios
        std::getline(std::cin, cadena);
    }
};

int main() {
    ProcesadorCadenas procesador;
    procesador.ingresarCadena();
    std::cout << "-----------------------------------\n";
    procesador.mostrarNumeroPalabras();
    procesador.mostrarNumeroVocales();
    procesador.mostrarFraseInvertida();
    return 0;
}
