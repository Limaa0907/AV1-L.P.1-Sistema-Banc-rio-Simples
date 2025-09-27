#include <iostream>
#include "conta.h"
#include "cliente.h"

int main(){
    /*
    criação das instâncias (clientes)
    */
    CLIENTE cliente1("Isaac", "566.354.129-00");
    CLIENTE cliente2("Gean", "400.289.220-66");
    CLIENTE cliente3("Carla", "111.222.333-44");

    /*
    criação das instâncias (contas bancárias)
    */
    CONTA conta1(4632, cliente1);
    conta1._depositarValor(1000.0);

    CONTA conta2(8758, cliente2);
    CONTA conta3(9533, cliente3);

    /*
    realização das operações entre as contas bancárias
    */
    conta1._exibirSaldo();

    conta1._transferirValor(200.0, conta2);

    conta1._transferirValor(300.0, conta2, conta3);

    /*
    exibição dos saldos e informções dos clientes
    */
    std::cout << std::endl;
    conta1._exibirInfo();
    conta1._exibirSaldo();
    conta2._exibirInfo();
    conta2._exibirSaldo();
    conta3._exibirInfo();
    conta3._exibirSaldo();

    return 0;
}