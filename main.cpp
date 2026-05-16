#include <iostream>

#include "virtualMAchine.hpp"
#include "controlUnit.hpp"
#include "registrosEspeciales.hpp"
#include "registrosGenerales.hpp"
#include "memory.hpp"
#include "instruccion.hpp"


using namespace std;

int main(){
    VirtualMachine vm;

    if(!vm.cargarMemoria()){
        cout << "Memoria no cargada" << endl;
        return -1;
    }

    vm.run();

    return 0;
}
