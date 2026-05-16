#ifndef REGISTROSESPECIALES_HPP_INCLUDED
#define REGISTROSESPECIALES_HPP_INCLUDED

#include <cstdint>

class RegistrosEspeciales{
public:
    uint32_t PC = 0;
    uint32_t IR = 0;
    uint32_t ACC = 0;
    uint32_t MAR = 0;
    uint32_t MBR = 0;

    RegistrosEspeciales(){}
};


#endif // REGISTROSESPECIALES_HPP_INCLUDED
