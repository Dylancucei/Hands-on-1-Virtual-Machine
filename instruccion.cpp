#include "instruccion.hpp"

using namespace std;

// Constructor usando lista de inicialización
Instruction::Instruction(string op, string a1, string a2)
    : opCode(op), arg1(a1), arg2(a2) {}

// Constructor de copia
Instruction::Instruction(const Instruction& otro)
    : opCode(otro.opCode), arg1(otro.arg1), arg2(otro.arg2) {}

// Implementación de Getters
string Instruction::getOpCode() const { return opCode; }
string Instruction::getArg1() const { return arg1; }
string Instruction::getArg2() const { return arg2; }

// Metodo toString corregido
string Instruction::toString() const {
    // No hay instruccion
    if (opCode.empty()) return "";
    //Solo esta el opCode
    if (arg1.empty()) return opCode + ";";

    stringstream ss;
    ss << opCode << " " << arg1;
    //Solo se pone el segundo argumento si hay algo ahi
    if (!arg2.empty()) {
        ss << "," << arg2;
    }

    ss << ";";
    return ss.str();
}

// Operador de asignación
Instruction& Instruction::operator=(const Instruction& otro) {
    if (this != &otro) {
        opCode = otro.opCode;
        arg1 = otro.arg1;
        arg2 = otro.arg2;
    }
    return *this;
}
