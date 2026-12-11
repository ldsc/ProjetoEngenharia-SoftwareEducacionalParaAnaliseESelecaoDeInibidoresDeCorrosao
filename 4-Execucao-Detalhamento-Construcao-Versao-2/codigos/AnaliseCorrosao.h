#ifndef ANALISECORROSAO_H
#define ANALISECORROSAO_H

#include <string>

#include "Fluido.h"

// Classe AnaliseCorrosao: recebe um Fluido e calcula a taxa, o tipo e a severidade.
class AnaliseCorrosao
{
private:
    const Fluido& fluido; //enxerga o fluido original, sem copiar

    // Resultados da análise.
    double taxaCorrosao;
    double taxaCorrosaoFinal;

    std::string tipoCorrosao;
    std::string severidade;

    // Fatores que corrigem a taxa base.
    double fatorSeveridade;
    double fatorTemperatura;
    double fatorCorrosivo;

    // Executa todos os cálculos, na ordem certa.
    void Analisar();

    // Métodos internos: cada um calcula uma parte.
    double CalcularTaxaBaseCorrosao() const;
    std::string DeterminarTipoCorrosao() const;
    std::string DeterminarSeveridade(double taxaCorrosao) const;

    double CalcularFatorSeveridade(const std::string& severidade) const;
    double CalcularFatorTemperatura() const;
    double CalcularFatorCorrosivo() const;

public:
    // explicit: impede a conversão automática de Fluido em AnaliseCorrosao.
    explicit AnaliseCorrosao(const Fluido& fluido);

    // Getters: entregam os resultados prontos.
    double TaxaCorrosao() const;
    double TaxaCorrosaoFinal() const;

    std::string TipoCorrosao() const;
    std::string Severidade() const;

    double FatorSeveridade() const;
    double FatorCorrecaoTemperatura() const;
    double FatorCorrosivo() const;

    void Imprimir() const;
};

#endif
