#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QPushButton>
#include <QScrollArea>
#include <QListView>
#include <QAction>
#include <QFileDialog>

QT_BEGIN_NAMESPACE
namespace Ui {
class MainWindow;
}
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    explicit MainWindow(QWidget *parent = nullptr);
    ~MainWindow() override;
    //Q_INVOKABLE QByteArray read();
    //QByteArray data() const ;
public slots:
    void write(QString filename) const;
private slots:
    void New();
    void Save();
    void SaveAs();

private:
    QPushButton *m_button;
    Ui::MainWindow *ui;
};
#endif // MAINWINDOW_H
