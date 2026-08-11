/* 
SHIFT + ALT + F ORDENAR TODO :D 

Hacer las siguientes modificaciones sobre la Clase Alumno:
LISTO 1- Agregar un atributo para almacenar la edad del alumno. Incluir un atributo estado (aprobado/desaprobado) que se mantenga actualizado.
LISTO 2- Implementar un método para determinar si un alumno está aprobado o no (aprueba con nota mayor o igual a 7). Mostrar los datos de los alumnos y si esta aprobado o desaprobado.
LISTO 3- Agregar un método para buscar un alumno en el vector por su nombre, mostrar el resultado de la búsqueda.
LISTO 4- Implementar métodos para calcular la nota más alta y la más baja de un alumno.
LISTO 5- Calcular el promedio general de todos los alumnos.
*/

#include <iostream>
#include <string>
#include <vector>
using namespace std;
class Alumno
{
private:
    string nombre;
    double nota1;
    double nota2;
    double nota3;
    int edad;
    bool aprobado;
public:
    // Constructor
    Alumno(string nombre, double nota1, double nota2, double nota3, double edad): nombre(nombre), nota1(nota1), nota2(nota2), nota3(nota3), edad(edad) {}
    // Getters
    string getNombre() const 
    { 
        return nombre; 
    }
    double getNota1() const 
    { 
        return nota1; 
    }
    double getNota2() const 
    { 
        return nota2; 
    }
    double getNota3() const 
    { 
        return nota3; 
    }
    //Método para calcular si está aprobado

    string calcularAprobado() 
    {
        if (((nota1 + nota2 + nota3) / 3) >= 7)
        {
            aprobado = true;
            return "true";
        }
        else
        {
            aprobado = false;
            return "false";
        }
        
    }

    //Método para buscar a un alumno por su nombre

    void buscarNombre(int numero_alumno)
    {
        cout << "Nombre del alumno del alumno N-" << numero_alumno+1 << ": " << nombre << endl;
        cout << "Nota 1 del alumno del alumno N-" << numero_alumno+1 <<  ": " << nota1 << endl;
        cout << "Nota 2 del alumno del alumno N-" << numero_alumno+1 <<  ": " << nota2 << endl;
        cout << "Nota 3 del alumno del alumno N-" << numero_alumno+1 <<  ": " << nota3 << endl;
        cout << "Edad del alumno del alumno N-" << numero_alumno+1 <<  ": " << edad << endl;
        cout << "Aprobado del alumno N-" << numero_alumno+1 << ": " << calcularAprobado() << endl;
        cout << "Nota mas alta del alumno N-" << numero_alumno+1 << ": "  << calcularMejorNota() << endl;
        cout << "Nota mas baja del alumno N-" << numero_alumno+1 << ": " << calcularPeorNota() <<  endl;
    }
    
    //Método para obtener la mayor nota

    int calcularMejorNota()
    {
        if (nota1 > nota2 && nota1 > nota3)
        {
            return nota1;
        }
        else if (nota2 > nota1 && nota2 > nota3)
        {
            return nota2;
        }
        else 
        {
            return nota3;
        }  
    }

    //Método para obtener la peor nota

    int calcularPeorNota()
    {
        if (nota1 < nota2 && nota1 < nota3)
        {
            return nota1;
        }
        else if (nota2 < nota1 && nota2 < nota3)
        {
            return nota2;
        }
        else 
        {
            return nota3;
        }  
    }

    //Método para calcular el promedio

    double calcularPromedio() const 
    { 
        return (nota1 + nota2 + nota3) / 3; 
    }
    ~Alumno() {};
};
int main()
{
    // Vector para almacenar los alumnos
    vector<Alumno> alumnos;
    // Ingresar datos de los alumnos y agregarlos al vector
    string nombre;
    double nota1, nota2, nota3, edad;
    int numAlumnos;
    cout << "Ingrese el numero de alumnos: ";
    cin >> numAlumnos;
    while (numAlumnos <= 0)
    {
        cout << "Lo siento, se tienen que ingresar como minimo 1 alumno o mas, ingrese el numero de nuevo: ";
        cin >> numAlumnos;
    }
    
    for (int i = 0; i < numAlumnos; i++)//INGRESAR DATOS
    {
        cout << "Ingrese el nombre del alumno N-" << i+1 << ": ";
        cin >> nombre;
        cout << "Ingrese la nota 1 del alumno N-" << i+1 << ": ";
        cin >> nota1;
        cout << "Ingrese la nota 2 del alumno N-" << i+1 << ": ";
        cin >> nota2;
        cout << "Ingrese la nota 3 del alumno N-" << i+1 << ": ";
        cin >> nota3;
        cout << "Ingrese la edad del alumno N-" << i+1 << ": ";
        cin >> edad;
        Alumno alumno_vector(nombre, nota1, nota2, nota3, edad);
        alumnos.push_back(alumno_vector);
    }

    cout << "\nDatos de los alumnos:" << endl;
    for (int i= 0; i < numAlumnos; i++)//MOSTRAR DATOS ALUMNOS
    {
        cout << "Nombre del alumno" << ": " << alumnos[i].getNombre() << endl;
        cout << "Nota 1 del alumno" << ": " << alumnos[i].getNota1() << endl;
        cout << "Nota 2 del alumno" << ": " << alumnos[i].getNota2() << endl;
        cout << "Nota 3 del alumno" << ": " << alumnos[i].getNota3() << endl;
        cout << "Promedio del alumno" << ": " << alumnos[i].calcularPromedio() << endl;
        cout << "Aprobado del alumno" << ": " << alumnos[i].calcularAprobado() << endl;
        cout << "Nota mas alta del alumno" << ": " << alumnos[i].calcularMejorNota() << endl;
        cout << "Nota mas baja del alumno" << ": " << alumnos[i].calcularPeorNota() <<  endl;
    }

    string buscar_alumno = ""; //NOMBRE DEL ALUMNO PARA BUSCARLO
    int si_el_nombre_coincide = 0; //PARA VER SI EL USUARIO LE ERRÓ EL NOMBRE O NO EXISTE

    cout << "Ingrese el nombre de un alumno para buscarlo: ";
    cin >> buscar_alumno;

    do
    {
        if (si_el_nombre_coincide == numAlumnos)//PARA SI LE ERRÓ
        {
            si_el_nombre_coincide = 0;
            cout << "Lo siento, el nombre o no existe o esta ingresado mal, por favor ingreselo de nuevo:" << endl;
            cout << "Para ayudarte, aqui tiene todos los nombres de los alumnos:" << endl;;
            for (int i = 0; i < numAlumnos; i++)
            {
                cout << alumnos[i].getNombre() << " ";
            }
            
            cin >> buscar_alumno;
        }
        for (int i = 0; i < numAlumnos; i++)//ENCUENTRA EL NOMBRE O NO
        {
            if (buscar_alumno == alumnos[i].getNombre())
            {
                alumnos[i].buscarNombre(i);
                break;
            }
            else
            {
                si_el_nombre_coincide++;
            }
        }
    } while (numAlumnos == si_el_nombre_coincide);

    int promedio = 0;

    cout << "-----------PROMEDIO-----------" << endl;

    for (int i = 0; i < numAlumnos; i++)//PROMEDIO TOTAL
    {
        promedio = promedio + alumnos[i].calcularPromedio();
    }
    cout  << "Promedio de todos los alumnos: " << promedio;

    return 0;
}