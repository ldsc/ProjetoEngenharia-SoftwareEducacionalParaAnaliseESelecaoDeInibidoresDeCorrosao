#ifndef INIBIDOR_H
#define INIBIDOR_H

#include <memory>
#include <string>

#include "Fluido.h"

// Classe abstrata: modelo comum a todos os inibidores. Não pode virar objeto.
class Inibidor
{
// protected: a classe e as filhas acessam.
protected:
    std::string nome;
    double eficiencia;
    std::string descricao;

public:
    Inibidor(const std::string& nome,
              double eficiencia,
              const std::string& descricao);

    // Destrutor virtual: destrói corretamente os objetos das classes filhas.
    virtual ~Inibidor() = default;

    std::string Nome() const;
    double Eficiencia() const;
    std::string Descricao() const;

    // Virtuais puros (= 0): toda classe filha é obrigada a implementar.
    virtual std::string Tipo() const = 0;
    virtual bool EhAplicavel(const Fluido& fluido) const = 0;
};

// Classes filhas (herança): cada uma define seu tipo e quando se aplica.
class InibidorOrganico : public Inibidor
{
public:
    InibidorOrganico();

    // override: substitui o método da classe mãe.
    std::string Tipo() const override;
    bool EhAplicavel(const Fluido& fluido) const override;
};

class InibidorH2S : public Inibidor
{
public:
    InibidorH2S();

    std::string Tipo() const override;
    bool EhAplicavel(const Fluido& fluido) const override;
};

class InibidorCatodico : public Inibidor
{
public:
    InibidorCatodico();

    std::string Tipo() const override;
    bool EhAplicavel(const Fluido& fluido) const override;
};

class InibidorGeral : public Inibidor
{
public:
    InibidorGeral();

    std::string Tipo() const override;
    bool EhAplicavel(const Fluido& fluido) const override;
};

// Escolhe o inibidor adequado para o fluido.
class SeletorInibidor
{
public:
    // unique_ptr: ponteiro inteligente, libera a memória sozinho.
    static std::unique_ptr<Inibidor> Selecionar(const Fluido& fluido);
};

#endif
