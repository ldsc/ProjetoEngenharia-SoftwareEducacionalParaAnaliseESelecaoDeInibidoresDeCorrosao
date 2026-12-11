// Evita que este arquivo seja incluído duas vezes.
#ifndef FLUIDO_H
#define FLUIDO_H

#include <string>

// Classe Fluido: guarda as 7 propriedades do fluido e valida os valores.
class Fluido
{
private: // atributos privados para armazenar os valores das propriedades do fluido
    double pH;
    double co2;
    double h2s;
    double salinidade;
    double temperatura;
    double pressao;
    double vazao;

    // Confere se os valores são possíveis
    void Validar() const;


public:
    // Construtores (sobrecarga): um sem dados e outro com as 7 propriedades.
    Fluido();

    Fluido(double pH,
                    double co2,
                    double h2s,
                    double salinidade,
                    double temperatura,
                    double pressao,
                    double vazao);

    double PH() const; //getter- método de acesso- sem alterar
    double CO2() const;
    double H2S() const;
    double Salinidade() const;
    double Temperatura() const;
    double Pressao() const;
    double Vazao() const;

    void DefinirPH(double pH); //setter- método modificador
    void DefinirCO2(double co2);
    void DefinirH2S(double h2s);
    void DefinirSalinidade(double salinidade);
    void DefinirTemperatura(double temperatura);
    void DefinirPressao(double pressao);
    void DefinirVazao(double vazao);
// método derivados
    double FatorTemperatura() const;
    double PressaoParcialCO2() const;
    double FatorAcidez() const;

    void Imprimir() const;
};

#endif
