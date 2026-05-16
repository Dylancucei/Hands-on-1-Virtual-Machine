#include "diccionario.hpp"


const std::unordered_map<std::string, OpCode> Diccionario::tablaInstrucciones = {
    {"START", OpCode::START},
    {"MOVE",   OpCode::MOVE},
    {"ADD",   OpCode::ADD},
    //{"SUB",   OpCode::SUB},
    {"STO", OpCode::STO},
    {"STOP",  OpCode::STOP}
};

const std::unordered_map<std::string, RegGenerales> Diccionario::tablaRegGenerales = {
    {"AL", RegGenerales::AL},
    {"AH", RegGenerales::AH},
    {"BL", RegGenerales::BL},
    {"BH", RegGenerales::BH}
};
