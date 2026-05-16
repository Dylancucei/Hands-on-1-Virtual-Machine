#ifndef CONTROLUNIT_HPP
#define CONTROLUNIT_HPP

#include <string>
#include <sstream>
#include <cstdint>

#include "registrosEspeciales.hpp"
#include "registrosGenerales.hpp"
#include "instruccion.hpp"
#include "memory.hpp"
#include "diccionario.hpp"

using std::string;
using std::stringstream;

class ControlUnit {
private:
    bool programaTerminado = false;

    Instruction setInstruction(string insStr);

public:
    ControlUnit();

    Instruction decode(string insStr);

    void execution(Instruction& instruccion, RegistrosEspeciales& re,
                   RegistrosGenerales& rg, Memory& mem);
    void escribirEnRegG(RegistrosGenerales& rg, string r, uint32_t d);

    bool terminarPrograma();
};

#endif
