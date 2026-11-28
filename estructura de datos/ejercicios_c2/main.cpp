    #include <iostream>
#include <string>
#include "nodo.h"
#include "abb.h"
#include "pila_abb.h"

int main (){
	tipoElem * r = new tipoElem;
	*r = -1;
    tABB A;
	
	A.insert(15,"-");
    A.insert(9,"-");
    A.insert(20,"-");	
    A.insert(7,"huir");
    A.insert(12,"-");
    A.insert(14,"correr");
    A.insert(21,"atacar");
	A.insert(16,"correr");

	A.decisionesMinimas( "correr", r );
	std::cout << "Arbol ocho nodos con calce: " << *r << "\n";	

	A.verArbol( A.getRaiz(), 0);
	
    return 0;
}
