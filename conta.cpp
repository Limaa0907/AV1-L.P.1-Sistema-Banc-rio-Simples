#include <iostream>
#include "conta.h"
#include "cliente.h"

/*
construtor parametrizado que inicializa os atributos privados
*/
CONTA::CONTA(int number, CLIENTE client){
    saldo_da_conta = 0.0;
    numero_da_conta = number;
    titular_da_conta = client;
}
/*
método de deṕosito do valor inserido
*/
void CONTA::_depositarValor(double value){
    saldo_da_conta += value;
}
/*
método de saque do valor inseirdo, verificando também se o 
valor da saque é suficiente para ser realizado
*/
void CONTA::_sacarValor(double value){
    if(saldo_da_conta == 0){
        std::cout << "Voce ta duro :(" << std::endl;
    }
    else if(value > saldo_da_conta){
        std::cout << "Valor do saque é maior que o saldo da conta" << std::endl;
    }
    else{
        std::cout << "Saque feito: " << value << std::endl;
        saldo_da_conta -= value;
    } 
}
/*
primeiro método de transferência de valores de uma conta 
para a outra (passada por referência), também garantindo que o cliente deve ter o valor
necessário para fazer a transferência
*/
void CONTA::_transferirValor(double value, CONTA &client1){
    if(value > saldo_da_conta){
        std::cout << "Valor de transferencia insuficiente" << std::endl;
    }
    else{
        this->saldo_da_conta -= value;
        client1._depositarValor(value);
    }
}
/*
segundo método de transferência de valores de uma conta 
para outras duas (passadas por referência), divide o valor inserido
por 2 e faz a partição para cada conta, sempre garantindo que o cliente
deve ter no mínimo o valor inserido
*/
void CONTA::_transferirValor(double value, CONTA &client1, CONTA &client2){
    if(value > saldo_da_conta){
    std::cout << "Valor de transferencia insudiciente" << std::endl;
    }
    else{
        double partition = value / 2.0;
        saldo_da_conta -= value;
        client1._depositarValor(partition);
        client2._depositarValor(partition);
    }
}
/*
método get para o atributo privado: numero da conta
*/
int CONTA::_getNumeroDaConta(){
    return numero_da_conta;
}
/*
método get para o atributo privado: saldo
*/
double CONTA::_getSaldoDaConta(){
    return saldo_da_conta;
}
/*
método get para o atributo privado: titular da conta
*/
CLIENTE CONTA::_getTitularDaConta(){
    return titular_da_conta;
}
/*
método que imprime o saldo atual da conta
*/
void CONTA::_exibirSaldo(){
    std::cout << "Saldo atual da conta: " << saldo_da_conta << std::endl;
}
/*
método que imprime informações/atributos privados da pessoa/classe
*/
void CONTA::_exibirInfo(){
    std::cout << "==== Dados da Conta ====" << std::endl;
    std::cout << "Numero: " << numero_da_conta << std::endl;
    std::cout << "Titular: " << titular_da_conta._getNome() << std::endl;
    std::cout << "CPF: " << titular_da_conta._getCpf() << std::endl;
}
