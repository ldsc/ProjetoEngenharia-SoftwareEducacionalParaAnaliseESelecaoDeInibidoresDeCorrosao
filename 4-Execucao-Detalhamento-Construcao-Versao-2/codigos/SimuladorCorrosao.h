#ifndef SIMULADORCORROSAO_H
#define SIMULADORCORROSAO_H

#include <string>
#include <vector>

#include "Fluido.h"
#include "AnaliseCorrosao.h"
#include "Inibidor.h"

// Classe SimuladorCorrosao: coordena as outras classes e mostra os resultados.
class SimuladorCorrosao
{
private:
    // Lista com vários fluidos prontos.
    std::vector<Fluido> amostras;

    // Métodos que só imprimem na tela.
    void ImprimirCabecalho() const;
    void ImprimirTituloSecao(const std::string& titulo) const;

    void ImprimirResumoFluido(const Fluido& fluido) const;
    void ImprimirResumoCorrosao(const AnaliseCorrosao& analise) const;
    void ImprimirResumoInibidor(const Inibidor& inibidor) const;
    void ImprimirResumoDosagem(const Fluido& fluido,
                            const AnaliseCorrosao& analise,
                            const Inibidor& inibidor) const;

    // Faz a simulação completa de um fluido.
    void AnalisarEExibirResultados(const Fluido& fluido, const std::string& titulo) const;

    void ExecutarSimulacao(const Fluido& fluido, int numeroAmostra) const;

    // Leitura dos dados digitados pelo usuário.
    static double LerDouble(const std::string& mensagem);
    Fluido LerDadosDoUsuario() const;

public:
    SimuladorCorrosao();

    // Retorna o conjunto de amostras padrao (tipicas de industria de oleo e gas),
    // usado tanto pelo menu de console quanto pela interface grafica.
    static std::vector<Fluido> AmostrasPadrao();

    // Opção 1 do menu (amostras) e opção 2 (dados do usuário).
    int Executar();
    void ExecutarInterativo() const;
};

#endif
