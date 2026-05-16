#ifndef MEMORY_HPP_INCLUDED
#define MEMORY_HPP_INCLUDED

#include <iostream>
#include <string>
#include <vector>

class Memory {
private:
    std::vector<std::string> instruccions;
public:
    void write(std::string op);

    std::string read(const int& pos);

    void toString();
};


#endif // MEMORY_HPP_INCLUDED
