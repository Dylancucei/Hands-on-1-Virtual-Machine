#ifndef INSTRUCTION_HPP
#define INSTRUCTION_HPP

#include <string>
#include <sstream>

class Instruction {
private:
    std::string opCode;
    std::string arg1;
    std::string arg2;

public:
    // Constructor con valores por defecto
    Instruction(std::string op = "", std::string a1 = "", std::string a2 = "");

    // Constructor copia
    Instruction(const Instruction& otro);

    // Getters
    std::string getOpCode() const;
    std::string getArg1() const;
    std::string getArg2() const;

    // Método de utilidad
    std::string toString() const;

    // Operador de asignación
    Instruction& operator=(const Instruction& otro);
};

#endif
