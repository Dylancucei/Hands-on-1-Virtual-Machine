#include "ControlUnit.hpp"
#include <iostream>

// Constructor
ControlUnit::ControlUnit() {}

Instruction ControlUnit::setInstruction(string insStr) {
    string op = "", arg1 = "", arg2 = "";

    if(!insStr.empty() && (insStr.back() == ';')) {
        insStr.pop_back();
    }

    stringstream ss(insStr);
    // Se detiene en el espacio

    getline(ss, op, ' ');
    getline(ss, arg1, ',');
    getline(ss, arg2, ';');

    Instruction inst(op, arg1, arg2);
    return inst;
}

Instruction ControlUnit::decode(string insStr) {
    Instruction ins;
    ins = setInstruction(insStr);

    // Poner automata y buscar en diccionario
    return ins;
}

void ControlUnit::execution(Instruction& instruccion, RegistrosEspeciales& re,
                            RegistrosGenerales& rg, Memory& mem) {

    OpCode code = Diccionario::buscarOperacion(instruccion.getOpCode());
    string arg1, arg2;
    uint32_t dato = 0;

    arg1 = instruccion.getArg1();
    arg2 = instruccion.getArg2();

    switch(code) {
    case OpCode::START:
        break;
    case OpCode::STOP:
        programaTerminado = true;
        break;
    case OpCode::MOVE:
        dato = static_cast<uint32_t>(arg2.back() - '0');

        if(arg2.front() == '#') {//si #
            escribirEnRegG(rg, arg1, dato);//al = myStr
            break;
        }

        re.MAR = dato; //mar = myStr.stoi
        re.MBR = static_cast<uint32_t>(stoul(mem.read(re.MAR))); //mbr = mem[mar]

        if(arg2.front() == '@') { // si @
            re.MAR = re.MBR; //mar = mbr
            re.MBR = static_cast<uint32_t>(stoul(mem.read(re.MAR))); //mbr = mem[mar]
        }

        // si solo hay un numero
        escribirEnRegG(rg, arg1, re.MBR);
        break;
    default:
        ;
    }
}

void ControlUnit::escribirEnRegG(RegistrosGenerales& rg, string r, uint32_t d) {
    RegGenerales reg = Diccionario::buscarRegistroGeneral(r);
    switch(reg){
    case RegGenerales::AL:
        rg.AL = d;
        break;
    case RegGenerales::AH:
        rg.AH = d;
        break;
    case RegGenerales::BL:
        rg.BL = d;
        break;
    case RegGenerales::BH:
        rg.BH = d;
        break;
    default:
        ;
    }
}


bool ControlUnit::terminarPrograma() {
    return programaTerminado;
}
