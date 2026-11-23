#include "mainwindow.h"

#include <QApplication>

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);
    MainWindow w;
    w.setWindowTitle("Zombie Siege 3D Map Editor");
    w.showMaximized();
    return QApplication::exec();
}
