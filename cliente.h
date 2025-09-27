#ifndef CLIENTE_H
#define CLIENTE_H
#include <string>

class CLIENTE{
    private:
        std::string nome_do_titular;
        std::string cpf_do_titular;
    public: 
        CLIENTE();
        CLIENTE(std::string name, std::string cpf);
        std::string _getNome();
        std::string _getCpf();
};

#endif