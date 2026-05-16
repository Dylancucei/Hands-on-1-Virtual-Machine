#ifndef VIRTUALMACHINE_HPP_INCLUDED
#define VIRTUALMACHINE_HPP_INCLUDED

#include <string>
#include <fstream>
#include <iostream>

#include "controlUnit.hpp"
#include "registrosEspeciales.hpp"
#include "registrosGenerales.hpp"
#include "memory.hpp"
#include "instruccion.hpp"
#include "diccionario.hpp"

//Todo este codigo para borrar pantalla en distintos dispositivos
#ifdef _WIN32
#define CLEAR "cls"
#elif defined(unix)||defined(_unix_)||defined(_unix)||defined(_APPLE_)||defined(_MACH_)
#define CLEAR "clear"
#endif


using std::string;

class VirtualMachine {
private:
    ControlUnit cUnit;
    RegistrosEspeciales regEspeciales;
    RegistrosGenerales regGenerales;
    Memory mem;
    Instruction currentInstruction;
    string etapa = "";

public:
    VirtualMachine();

    bool cargarMemoria();
    void toString();
    void pause();
    void fetch();
    void decode();
    void execute();
    void run();
};

#endif // VIRTUALMACHINE_HPP_INCLUDED
