#include "mainwindow.h"
#include "./ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    m_button = new QPushButton("My Button", this);
    m_button->setGeometry(QRect(QPoint(300, 100), QSize(200, 50)));
    QPushButton *wall = new QPushButton("&Wall", this);
    wall->setGeometry(QRect(QPoint(500, 500), QSize(300,300)));
    ui->setupUi(this);
    for (int i = 0; i<5; i++){
        QPushButton *tempButton = new QPushButton("&Wall",this);
        tempButton->setGeometry(QRect(QPoint(i*100,400), QSize(100,100)));
        connect(tempButton, &QPushButton::clicked, this, &MainWindow::handleButton);
    }

}
void MainWindow::handleButton()
{
    // change the text
    m_button->setText("Example");
    // resize button
    m_button->resize(100,100);
}
MainWindow::~MainWindow()
{
    delete ui;
}
