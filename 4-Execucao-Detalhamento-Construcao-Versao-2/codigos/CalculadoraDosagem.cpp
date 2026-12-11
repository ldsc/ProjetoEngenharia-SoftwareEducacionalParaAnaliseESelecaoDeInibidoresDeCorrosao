#include "CalculadoraDosagem.h"

#include <stdexcept>

// Dose = 0,1 x taxa base x Fs x Ft x Fc x Fq / eficiência
double CalculadoraDosagem::CalcularDose(const Fluido& fluido,
                                       const AnaliseCorrosao& analise,
                                       const Inibidor& inibidor)
{
    // Evita divisão por zero.
    if (inibidor.Eficiencia() <= 0.0)
        throw std::invalid_argument("A eficiencia do inibidor deve ser maior que zero.");

    const double fatorVazao = FatorDeVazao(fluido);

    // Inibidor mais eficiente precisa de dose menor, por isso divide.
    return (constanteEmpirica *
            analise.TaxaCorrosao() *
            analise.FatorSeveridade() *
            analise.FatorCorrecaoTemperatura() *
            analise.FatorCorrosivo() *
            fatorVazao) / inibidor.Eficiencia();
}

// Fq: quanto maior a vazão, maior a dose. 1000 m³/dia é a referência.
double CalculadoraDosagem::FatorDeVazao(const Fluido& fluido)
{
    return 1.0 + (fluido.Vazao() / 1000.0);
}
