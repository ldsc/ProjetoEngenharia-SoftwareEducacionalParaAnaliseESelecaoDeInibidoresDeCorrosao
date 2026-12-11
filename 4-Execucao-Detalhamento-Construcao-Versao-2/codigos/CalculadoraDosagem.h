#ifndef CALCULADORADOSAGEM_H
#define CALCULADORADOSAGEM_H

#include "Fluido.h"
#include "AnaliseCorrosao.h"
#include "Inibidor.h"

// Classe CalculadoraDosagem: calcula a dose do inibidor em ppm.
class CalculadoraDosagem
{
private:
    // Constante do modelo: um valor fixo, que não muda.
    static constexpr double constanteEmpirica = 0.1;

public:
    // static: usa sem criar objeto, CalculadoraDosagem::CalcularDose(...).
    static double CalcularDose(const Fluido& fluido,
                                const AnaliseCorrosao& analise,
                                const Inibidor& inibidor);

    static double FatorDeVazao(const Fluido& fluido);
};

#endif
