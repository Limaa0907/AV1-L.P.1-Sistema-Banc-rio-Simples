#ifndef CONTA_H
#define CONTA_H
#include "cliente.h"

class CONTA{
    private:
        int numero_da_conta;
        double saldo_da_conta;
        CLIENTE titular_da_conta;
    public:
        CONTA(int number, CLIENTE client);
        void _depositarValor(double value);
        void _sacarValor(double value);
        void _transferirValor(double value, CONTA &client1);
        void _transferirValor(double value, CONTA &client1, CONTA &client2);
        int _getNumeroDaConta();
        double _getSaldoDaConta();
        CLIENTE _getTitularDaConta();
        void _exibirSaldo();
        void _exibirInfo();
};

#endif