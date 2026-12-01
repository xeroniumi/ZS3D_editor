#include "mainwindow.h"
#include "./ui_mainwindow.h"
#include "./globals.h"

static int width = 20;
static int height = 20;

static bool stateArray[30][30];
static QPushButton *btnArray[30][30];

void stateChange(int indexOfArrayX, int indexOfArrayY){
    //printf("working");
    stateArray[indexOfArrayX][indexOfArrayY]=!stateArray[indexOfArrayX][indexOfArrayY];
    QPalette pal = btnArray[indexOfArrayX][indexOfArrayY]->palette();
    if (stateArray[indexOfArrayX][indexOfArrayY]){
        printf("Prawda");
        pal.setColor(QPalette::Button, QColor(Qt::green));
    }
    else{
        printf("Falsz");
        pal.setColor(QPalette::Button, QColor(Qt::darkGray));
    }
    btnArray[indexOfArrayX][indexOfArrayY]->setAutoFillBackground(true);
    btnArray[indexOfArrayX][indexOfArrayY]->setPalette(pal);
    btnArray[indexOfArrayX][indexOfArrayY]->update();
}
QString boolToString(bool value)
{
    if (value)
        return "#";

    return ".";
}
MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    connect(ui->actionNew, &QAction::triggered, this, &MainWindow::New);
    connect(ui->actionSave, &QAction::triggered, this, &MainWindow::Save);
    connect(ui->actionSave_as, &QAction::triggered, this, &MainWindow::SaveAs);
    //int width = 20;
    //int height = 20;

    for (int i = 0; i<Globals::width; i++){
        for (int j = 0; j<Globals::height; j++){
            btnArray[i][j]= new QPushButton("&",this);
            stateArray[i][j]=0;
            btnArray[i][j]->setGeometry(QRect(QPoint((i*40)+50,50+(j*40)), QSize(35,35)));
            QPalette pal = btnArray[i][j]->palette();
            pal.setColor(QPalette::Button, QColor(Qt::darkGray));
            btnArray[i][j]->setAutoFillBackground(true);
            btnArray[i][j]->setPalette(pal);
            btnArray[i][j]->update();
            connect(btnArray[i][j], &QPushButton::clicked, this, [this, i,j]{stateChange(i,j);});
        }
    }

}
void MainWindow::write(QString filename) const
{
    QFile file(filename);
    if (!file.open(QIODevice::WriteOnly | QIODevice::Text)) return;

    QTextStream out(&file);
    for (int i =0; i<Globals::width; i++){
        for (int j=0; j<Globals::height;j++){
            out << boolToString(stateArray[j][i]);
        }
        out << "\n";
    }
    file.close();
}
void MainWindow::New(){
    for (int i =0;i<Globals::width;i++){
        for(int j = 0; j<Globals::height;j++){
            if(stateArray[i][j]){
                stateChange(i,j);
            }
        }
    }
}
void MainWindow::Save(){
    QFileDialog dialog(this);
    dialog.setFileMode(QFileDialog::AnyFile);
    QString filename = QFileDialog::getSaveFileName(this, tr("Load a file"), "/Documents/", tr("Text files (*.txt)"));
    MainWindow::write(filename);
}
void MainWindow::SaveAs(){
    QFileDialog dialog(this);
    dialog.setFileMode(QFileDialog::AnyFile);
    QString filename = QFileDialog::getSaveFileName(this, tr("Load a file"), "/Documents/", tr("Text files (*.txt)"));
    MainWindow::write(filename);
}

MainWindow::~MainWindow()
{
    delete ui;
}
