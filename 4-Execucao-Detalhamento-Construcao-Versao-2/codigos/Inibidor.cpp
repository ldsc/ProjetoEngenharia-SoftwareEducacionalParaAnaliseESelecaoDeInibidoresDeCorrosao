#include "Inibidor.h"

// Construtor da classe mãe: guarda nome, eficiência e descrição.
Inibidor::Inibidor(const std::string& nome,
                     double eficiencia,
                     const std::string& descricao)
    : nome(nome),
      eficiencia(eficiencia),
      descricao(descricao)
{
}

// Getters, herdados por todos os inibidores.
std::string Inibidor::Nome() const
{
    return nome;
}

double Inibidor::Eficiencia() const
{
    return eficiencia;
}

std::string Inibidor::Descricao() const
{
    return descricao;
}

// ----- Orgânico: para CO2 alto e pH baixo -----
InibidorOrganico::InibidorOrganico()
    // Chama o construtor da classe mãe. 0.85 = 85% de eficiência.
    : Inibidor("Inibidor Orgânico",
                0.85,
                "Forma filme adsorvido na superfície metálica, reduzindo o contato metal-fluido.")
{
}

std::string InibidorOrganico::Tipo() const
{
    return "Orgânico";
}

// Diz em que condição este inibidor é indicado.
bool InibidorOrganico::EhAplicavel(const Fluido& fluido) const
{
    return fluido.CO2() > 20.0 && fluido.PH() < 6.0;
}

// ----- H2S: para ambiente ácido (sour) -----
InibidorH2S::InibidorH2S()
    : Inibidor("Inibidor para H2S",
                0.93,
                "Indicado para ambientes sour com presença significativa de H2S.")
{
}

std::string InibidorH2S::Tipo() const
{
    return "H2S";
}

bool InibidorH2S::EhAplicavel(const Fluido& fluido) const
{
    return fluido.H2S() > 10.0;
}

// ----- Catódico: para alta salinidade -----
InibidorCatodico::InibidorCatodico()
    : Inibidor("Inibidor Catódico",
                0.80,
                "Reduz a reação catódica, sendo indicado para ambientes de alta salinidade.")
{
}

std::string InibidorCatodico::Tipo() const
{
    return "Catódico";
}

bool InibidorCatodico::EhAplicavel(const Fluido& fluido) const
{
    return fluido.Salinidade() > 15000.0;
}

// ----- Geral: quando nenhum outro se aplica -----
InibidorGeral::InibidorGeral()
    : Inibidor("Inibidor Geral",
                0.70,
                "Aplicado em cenários leves ou como alternativa padrão.")
{
}

std::string InibidorGeral::Tipo() const
{
    return "Geral";
}

bool InibidorGeral::EhAplicavel(const Fluido&) const
{
    return true;
}

// Polimorfismo: devolve um Inibidor, mas o objeto real é de uma classe filha.
std::unique_ptr<Inibidor> SeletorInibidor::Selecionar(const Fluido& fluido)
{
    // A ordem dos if é a prioridade: H2S, orgânico, catódico e, por fim, geral.
    if (fluido.H2S() > 10.0)
        return std::make_unique<InibidorH2S>();

    if (fluido.CO2() > 20.0 && fluido.PH() < 6.0)
        return std::make_unique<InibidorOrganico>();

    if (fluido.Salinidade() > 15000.0)
        return std::make_unique<InibidorCatodico>();

    return std::make_unique<InibidorGeral>();
}
