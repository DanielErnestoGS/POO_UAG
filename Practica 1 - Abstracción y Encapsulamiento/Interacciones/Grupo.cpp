#include <iostream>
#include "Grupo.h"

Grupo::Grupo(std::string nombre, std::string nombreMaestro)
    : nombre(nombre), nombreMaestro(nombreMaestro) { }

// Los estudiantes se agregan desde fuera de la clase
bool Grupo::agregarEstudiante(const Estudiante& estudiante) {
    if (cantidadEstudiantes >= MAX_ESTUDIANTES) {
        std::cout << "Error: El grupo esta lleno.\n";
        return false;
    }
    estudiantes[cantidadEstudiantes] = estudiante;
    cantidadEstudiantes++;
    return true;
}

float Grupo::calcularPromedioGrupo() const {
    if (cantidadEstudiantes == 0) {
        return 0.0f; // Evitamos dividir entre cero
    }
    float sumaPromedios = 0.0f;
    for (int i = 0; i < cantidadEstudiantes; i++) {
        sumaPromedios += estudiantes[i].getPromedio();
    }
    return sumaPromedios / cantidadEstudiantes;
}

void Grupo::mostrarListaEstudiantes() const {
    std::cout << "--- Lista de Estudiantes ---\n";
    for (int i = 0; i < cantidadEstudiantes; i++) {
        std::cout << i + 1 << ". " << estudiantes[i].getNombre()
                  << " (Promedio: " << estudiantes[i].getPromedio() << ")\n";
    }
    std::cout << "----------------------------\n";
}

void Grupo::mostrarDatosGrupo() const {
    std::cout << "Grupo: " << nombre << "\n";
    std::cout << "Profesor: " << nombreMaestro << "\n";
    std::cout << "----------------------------\n";
    mostrarListaEstudiantes();

    if (cantidadEstudiantes == 0) {
        std::cout << "El grupo no tiene estudiantes.\n";
    } else {
        std::cout << "Promedio General del Grupo: " << calcularPromedioGrupo() << "\n";
    }
    std::cout << "----------------------------\n";
}
