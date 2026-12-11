#include <QApplication>

#include "Estilo.h"
#include "MainWindow.h"

// Programa com interface gráfica (Qt).
int main(int argc, char* argv[])
{
    QApplication app(argc, argv);
    // Aplica as cores e o visual (Estilo.h).
    app.setStyleSheet(ObterFolhaDeEstilos());

    MainWindow janela;
    janela.show();

    // Mantém a janela aberta, esperando cliques e digitação.
    return app.exec();
}
