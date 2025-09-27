#include "cliente.h"
#include <iostream>
#include <string>

/*
inicializa as strings privadas como vazias
*/
CLIENTE::CLIENTE(){ 
    nome_do_titular = "";
    cpf_do_titular = "";
}
/*
construtor parametrizado para evitar lixo de memória, e ja dentro do construtor
verifica se os dados preenchidos são válidos para ser um nome, e um cpf, verificando
os intervalos de letras, nnúmeros e caracteres especiais
*/
CLIENTE::CLIENTE(std::string name, std::string cpfnum){ 
    bool validname = false;
    bool validcpf = false;

    for(int i = 0; i < name.length(); i++){
        if((name[i] >= 'a' && name[i] <= 'z') || (name[i] >= 'A' && name[i] <= 'Z') || (name[i] == ' ')){
            validname = true;
        }
        else{
            validname = false;
            break;
        }
    }

    for(int i : {0, 1, 2, 4, 5, 6, 8, 9, 10, 12, 13}){
        if (cpfnum[i] >= '0' && cpfnum[i] <= '9'){
            validcpf = true;
        }
        else{
            validcpf = false;
            break;
        }
    }

    if(validcpf){
        if(cpfnum.length() == 14){
            if(cpfnum[3] == '.'){
                if(cpfnum[7] == '.'){
                    if(cpfnum[11] == '-'){
                        validcpf = true;
                    }
                }
            }
        }
        else{
            validcpf = false;
        }
    }

    if(validname){
        nome_do_titular = name;
    }
    else{
        std::cout << "Nome invalido" << std::endl;
    }
    if(validcpf){
        cpf_do_titular = cpfnum;
    }
    else{
        std::cout << "CPF invalido" << std::endl;
    }
}
/*
método get para o atributo privado: nome
*/
std::string CLIENTE::_getNome(){
    return nome_do_titular;
}
/*
método get para o atributo privado: cpf
*/
std::string CLIENTE::_getCpf(){
    return cpf_do_titular;
}