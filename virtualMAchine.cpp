#include "VirtualMachine.hpp"

using std::cout;
using std::endl;
using std::cin;
using std::ifstream;
using std::getline;

// Constructor
VirtualMachine::VirtualMachine() {}

bool VirtualMachine::cargarMemoria() {
    string lineaArchivo;

    //Leer archivo, cargar memoria
    ifstream archivo("codigo.txt");

    if(!archivo.is_open()) {
        cout << "Archivo fallido" << endl;
        return false;
    }

    while(getline(archivo, lineaArchivo)) {
        mem.write(lineaArchivo);
    }

    return true;
}

void VirtualMachine::toString() {
    cout << "Instruccion: " << currentInstruction.toString() << endl << endl;
    cout << "Etapa: " << etapa << endl << endl;
    cout << "Registros Especiales" << endl;
    cout << "PC: " << regEspeciales.PC << "\t"
         << "IR: " << regEspeciales.IR << "\t"
         << "ACC: " << regEspeciales.ACC << "\t"
         << "MAR: " << regEspeciales.MAR << "\t"
         << "MBR: " << regEspeciales.MBR << "\t"
         << endl << endl;
    cout << "Registros Generales" << endl;
    cout << "AL: " << regGenerales.AL << "\t"
         << "AH: " << regGenerales.AH << "\t"
         << "BL: " << regGenerales.BL << "\t"
         << "BH: " << regGenerales.BH << "\t"
         << endl << endl;
    cout << "Memory" << endl;
    mem.toString();
    pause();
}

void VirtualMachine::pause() {
    cout << "Presione enter para continuar. . ." << endl;
    cin.get();
    system(CLEAR);
}

void VirtualMachine::run() {
    do {
        etapa = "Fetch";
        fetch();
        toString();
        etapa = "Decode";
        decode();
        toString();
        etapa = "Execute";
        execute();
        toString();

    } while(!cUnit.terminarPrograma());
}


void VirtualMachine::fetch() {
    regEspeciales.MAR = regEspeciales.PC;

    regEspeciales.IR = regEspeciales.PC;
    regEspeciales.MBR = regEspeciales.PC;

    regEspeciales.PC++;
}

void VirtualMachine::decode() {
    currentInstruction = cUnit.decode(mem.read(regEspeciales.IR));
}

void VirtualMachine::execute() {
    cUnit.execution(currentInstruction, regEspeciales, regGenerales, mem);
}
