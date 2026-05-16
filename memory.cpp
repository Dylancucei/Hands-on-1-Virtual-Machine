#include "memory.hpp"

using namespace std;

void Memory::write(string op){
    instruccions.emplace_back(op);
}

string Memory::read(const int& pos){
    return instruccions.at(pos);
}

void Memory::toString(){
    for(int i = 0; i < (int)instruccions.size(); i++){
        cout << i << ". " << instruccions.at(i) << endl;
    }
}
