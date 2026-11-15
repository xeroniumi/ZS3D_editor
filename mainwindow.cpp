#include "mainwindow.h"
#include "./ui_mainwindow.h"

void MainWindow::changeState(bool &state){

}
void onStepIncreased(bool state){
    printf("working");

}
MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    bool stateArray[10];
    QPushButton *btnArray[10];
    for (int i = 0; i<10; i++){
        btnArray[i]= new QPushButton("&Wall",this);
        stateArray[i]=false;
        //QPushButton *tempButton = new QPushButton("&Wall",this);
        btnArray[i]->setGeometry(QRect(QPoint((i*50)+100,100), QSize(30,100)));
        QPalette pal = btnArray[i]->palette();
        pal.setColor(QPalette::Button, QColor(Qt::blue));
        btnArray[i]->setAutoFillBackground(true);
        btnArray[i]->setPalette(pal);
        btnArray[i]->update();
        //connect(btnArray[i], &QPushButton::clicked, this, [this]{&MainWindow::changeState(stateArray[i]);});
        connect(btnArray[i], &QPushButton::clicked, this, [this, i, stateArray]{onStepIncreased(stateArray[i]);});
        //connect(btnArray[i],  &QPushButton::clicked, this, [this]{ onStepIncreased(1); });
        //connect(btnArray[i], &QPushButton::clicked, this, [this, i, stateArray]{&MainWindow::changeState(stateArray[i]);});
        //connect(action50,    &QAction::triggered,   this, [this]{ onStepIncreased(50)                   ;});
    }

}


MainWindow::~MainWindow()
{
    delete ui;
}
