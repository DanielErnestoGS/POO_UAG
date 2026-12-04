#pragma once
#include <string>
#include "../PrimeraClase/Estudiante.h"

class Grupo {
private:
    static const int MAX_ESTUDIANTES = 30;

    std::string nombre;
    std::string nombreMaestro;
    Estudiante estudiantes[MAX_ESTUDIANTES]; // Arreglo de objetos Estudiante
    int cantidadEstudiantes = 0;

public:
    Grupo(std::string nombre, std::string nombreMaestro);

    bool agregarEstudiante(const Estudiante& estudiante);
    float calcularPromedioGrupo() const;
    void mostrarListaEstudiantes() const;
    void mostrarDatosGrupo() const;
};
