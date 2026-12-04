#include "Grupo.h"

int main() {
    Grupo grupoDePOO("Clase POO UAG", "Manuel Balderas Victoria");

    // Agregamos los estudiantes desde fuera de la clase Grupo
    grupoDePOO.agregarEstudiante(Estudiante("Daniel Garrido", "5211038", 9.0f));
    grupoDePOO.agregarEstudiante(Estudiante("Ana Lopez", "5211039", 6.5f));
    grupoDePOO.agregarEstudiante(Estudiante("Carlos Perez", "5211040", 8.2f));
    grupoDePOO.agregarEstudiante(Estudiante("Maria Gomez", "5211041", 5.8f));
    grupoDePOO.agregarEstudiante(Estudiante("Jorge Ruiz", "5211042", 9.5f));

    grupoDePOO.mostrarDatosGrupo();
    return 0;
}
