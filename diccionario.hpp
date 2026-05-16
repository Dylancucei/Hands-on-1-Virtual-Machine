#ifndef DICCIONARIO_HPP_INCLUDED
#define DICCIONARIO_HPP_INCLUDED

#include <string>
#include <unordered_map>

// Definimos los Enums de instrucciones para que todos los usen
enum class OpCode { MOVE, ADD, SUB, START, STO, STOP, UNKNOWN };
enum class RegGenerales { AL, AH, BL, BH, NONE };

class Diccionario {
private:
    // Declaramos el mapa como estático para las instrucciones(herramienta global)
    static const std::unordered_map<std::string, OpCode> tablaInstrucciones;

    static const std::unordered_map<std::string, RegGenerales> tablaRegGenerales;

public:
    // Función para traducir operaciones
    static OpCode buscarOperacion(std::string palabra) {
        // Buscamos la palabra en el mapa
        if (tablaInstrucciones.count(palabra)) {
            return tablaInstrucciones.at(palabra);
        }
        return OpCode::UNKNOWN;
    }

    // Función para traducir registros generales
    static RegGenerales buscarRegistroGeneral(std::string palabra) {
        // Buscamos la palabra en el mapa
        if (tablaRegGenerales.count(palabra)) {
            return tablaRegGenerales.at(palabra);
        }
        return RegGenerales::NONE;
    }
};



#endif // DICCIONARIO_HPP_INCLUDED
