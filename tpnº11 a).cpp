#include <iostream>
#include <string>
#include <vector>
using namespace std;

class Alumno {
private:
    string nombre;
    double nota1;
    double nota2;
    double nota3;
    int edad; 
    bool aprobado; 

public:
   
    Alumno(string nombre, double nota1, double nota2, double nota3, int edad)
        : nombre(nombre), nota1(nota1), nota2(nota2), nota3(nota3), edad(edad) {
        
        calcularAprobacion();
    }

   
    void calcularAprobacion() {
        if (calcularPromedio() >= 7.0) {
            aprobado = true;
        } else {
            aprobado = false;
        }
    }

   
    bool estaAprobado() const {
        return aprobado;
    }

    
    int getEdad() const {
        return edad;
    }

    
    double calcularPromedio() const {
        return (nota1 + nota2 + nota3) / 3;
    }

    
    string getNombre() const {
        return nombre;
    }

    
    double getNota1() const {
        return nota1;
    }

    
    double getNota2() const {
        return nota2;
    }

    
    double getNota3() const {
        return nota3;
    }

    
    static Alumno* buscarAlumno(vector<Alumno>& alumnos, const string& nombre) {
        for (auto& alumno : alumnos) {
            if (alumno.getNombre() == nombre) {
                return &alumno;
            }
        }
        return nullptr; 
    }

    
    double calcularNotaMasAlta() const {
        return max(nota1, max(nota2, nota3));
    }

    
    double calcularNotaMasBaja() const {
        return min(nota1, min(nota2, nota3));
    }
};

int main() {
    vector<Alumno> alumnos;
    string nombre;
    double nota1, nota2, nota3;
    int edad;
    int numAlumnos;

    cout << "Ingrese el número de alumnos: ";
    cin >> numAlumnos;

    for (int i = 0; i < numAlumnos; i++) {
        cout << "Ingrese el nombre del alumno: ";
        cin >> nombre;
        cout << "Ingrese la nota 1 del alumno: ";
        cin >> nota1;
        cout << "Ingrese la nota 2 del alumno: ";
        cin >> nota2;
        cout << "Ingrese la nota 3 del alumno: ";
        cin >> nota3;
        cout << "Ingrese la edad del alumno: ";
        cin >> edad;

        alumnos.push_back(Alumno(nombre, nota1, nota2, nota3, edad));
    }

    
    cout << "\nDatos de los alumnos y estado de aprobación:" << endl;
    for (const auto& alumno : alumnos) {
        cout << "Nombre: " << alumno.getNombre() << endl;
        cout << "Nota 1: " << alumno.getNota1() << endl;
        cout << "Nota 2: " << alumno.getNota2() << endl;
        cout << "Nota 3: " << alumno.getNota3() << endl;
        cout << "Edad: " << alumno.getEdad() << endl;
        cout << "Promedio: " << alumno.calcularPromedio() << endl;
        if (alumno.estaAprobado()) {
            cout << "Estado: Aprobado" << endl;
        } else {
            cout << "Estado: Desaprobado" << endl;
        }
        cout << endl;
    }

    
    for (const auto& alumno : alumnos) {
        cout << "Nombre: " << alumno.getNombre() << endl;
        cout << "Nota más alta: " << alumno.calcularNotaMasAlta() << endl;
        cout << "Nota más baja: " << alumno.calcularNotaMasBaja() << endl;
        cout << endl;
    }

     
    double promedioGeneral = 0.0;
    for (const auto& alumno : alumnos) {
        promedioGeneral += alumno.calcularPromedio();
    }
    promedioGeneral /= alumnos.size();
    cout << "Promedio general de todos los alumnos: " << promedioGeneral << endl;

    return 0;
}