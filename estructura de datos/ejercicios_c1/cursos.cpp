#include <string>

using namespace std;

struct Curso {
int id ; // Identificador num ´e rico del curso
string sigla ; // Sigla
int semestre ; // Semestre que corresponde por malla
int creditos ; // Cr´e ditos del curso
};
class Malla {
private :
Curso * cursos ; // Arreglo de cursos de la malla
bool ** prerrequisitos ; // Matriz booleana
int N; // Cantidad de cursos de la malla
public :
Malla () {};
~ Malla () {};

    Curso *listarPrerrequisitos (Curso *a)
    {
        
    }
};

