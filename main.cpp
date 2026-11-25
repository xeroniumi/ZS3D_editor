#include "mainwindow.h"

#include <QApplication>
#include <QStyleFactory>

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);
    a.setStyle(QStyleFactory::create("Fusion"));
    MainWindow w;
    w.setWindowTitle("Zombie Siege 3D Map Editor");
    w.showMaximized();
    return QApplication::exec();
}
