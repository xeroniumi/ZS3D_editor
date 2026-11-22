#include "mainwindow.h"
#include "./ui_mainwindow.h"

static bool stateArrayVertical[100][100];
static bool stateArrayHorizontal[100][100];
static QPushButton *btnArrayVertical[20][20];
static QPushButton *btnArrayHorizontal[20][20];
void stateChangeVertical(int indexOfArrayX, int indexOfArrayY){
    //printf("working");
    stateArrayVertical[indexOfArrayX][indexOfArrayY]=!stateArrayVertical[indexOfArrayX][indexOfArrayY];
    QPalette pal = btnArrayVertical[indexOfArrayX][indexOfArrayY]->palette();
    if (stateArrayVertical[indexOfArrayX][indexOfArrayY]){
        printf("Prawda");
        pal.setColor(QPalette::Button, QColor(Qt::white));
    }
    else{
        printf("Falsz");
        pal.setColor(QPalette::Button, QColor(Qt::darkGray));
    }
    btnArrayVertical[indexOfArrayX][indexOfArrayY]->setAutoFillBackground(true);
    btnArrayVertical[indexOfArrayX][indexOfArrayY]->setPalette(pal);
    btnArrayVertical[indexOfArrayX][indexOfArrayY]->update();
}
void stateChangeHorizontal(int indexOfArrayX, int indexOfArrayY){
    //printf("working");
    stateArrayHorizontal[indexOfArrayX][indexOfArrayY]=!stateArrayHorizontal[indexOfArrayX][indexOfArrayY];
    QPalette pal = btnArrayHorizontal[indexOfArrayX][indexOfArrayY]->palette();
    if (stateArrayHorizontal[indexOfArrayX][indexOfArrayY]){
        printf("Prawda");
        pal.setColor(QPalette::Button, QColor(Qt::white));
    }
    else{
        printf("Falsz");
        pal.setColor(QPalette::Button, QColor(Qt::darkGray));
    }
    btnArrayHorizontal[indexOfArrayX][indexOfArrayY]->setAutoFillBackground(true);
    btnArrayHorizontal[indexOfArrayX][indexOfArrayY]->setPalette(pal);
    btnArrayHorizontal[indexOfArrayX][indexOfArrayY]->update();
}
MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    int width = 15;
    int height = 10;

    for (int i = 0; i<width; i++){
        for (int j=0; j<height+1; j++){
            btnArrayVertical[i][j]= new QPushButton("&",this);
            stateArrayVertical[i][j]=0;
            //QPushButton *tempButton = new QPushButton("&Wall",this);
            btnArrayVertical[i][j]->setGeometry(QRect(QPoint((i*100)+80,50+(j*75)), QSize(25,35)));
            QPalette pal = btnArrayVertical[i][j]->palette();
            pal.setColor(QPalette::Button, QColor(Qt::darkGray));
            btnArrayVertical[i][j]->setAutoFillBackground(true);
            btnArrayVertical[i][j]->setPalette(pal);
            btnArrayVertical[i][j]->update();
            //connect(btnArray[i], &QPushButton::clicked, this, [this]{&MainWindow::changeState(stateArray[i]);});
            connect(btnArrayVertical[i][j], &QPushButton::clicked, this, [this, i,j]{stateChangeVertical(i,j);});
            //connect(btnArray[i],  &QPushButton::clicked, this, [this]{ onStepIncreased(1); });
            //connect(btnArray[i], &QPushButton::clicked, this, [this, i, stateArray]{&MainWindow::changeState(stateArray[i]);});
            //connect(action50,    &QAction::triggered,   this, [this]{ onStepIncreased(50)                   ;});
        }
    }

    for (int i = 0; i<width+1; i++){
        for (int j=0; j<height; j++){
            btnArrayHorizontal[i][j]= new QPushButton("&",this);
            stateArrayHorizontal[i][j]=0;
            //QPushButton *tempButton = new QPushButton("&Wall",this);
            btnArrayHorizontal[i][j]->setGeometry(QRect(QPoint((i*100)+25,90+(j*75)), QSize(35,25)));
            QPalette pal = btnArrayHorizontal[i][j]->palette();
            pal.setColor(QPalette::Button, QColor(Qt::darkGray));
            btnArrayHorizontal[i][j]->setAutoFillBackground(true);
            btnArrayHorizontal[i][j]->setPalette(pal);
            btnArrayHorizontal[i][j]->update();
            //connect(btnArray[i], &QPushButton::clicked, this, [this]{&MainWindow::changeState(stateArray[i]);});
            connect(btnArrayHorizontal[i][j], &QPushButton::clicked, this, [this, i,j]{stateChangeHorizontal(i,j);});
            //connect(btnArray[i],  &QPushButton::clicked, this, [this]{ onStepIncreased(1); });
            //connect(btnArray[i], &QPushButton::clicked, this, [this, i, stateArray]{&MainWindow::changeState(stateArray[i]);});
            //connect(action50,    &QAction::triggered,   this, [this]{ onStepIncreased(50)                   ;});
        }
    }
    //QScrollArea *scrollArea = new QScrollArea;
    //scrollArea->setWidget(btnArrayVertical);



}


MainWindow::~MainWindow()
{
    delete ui;
}
