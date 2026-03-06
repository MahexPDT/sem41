#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include "produkt.h"
#include "koszyk.h"

QT_BEGIN_NAMESPACE
namespace Ui { class MainWindow; }
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

private slots:
    void on_btnDodaj_clicked();
    void on_btnPromocja_clicked();
    void on_btnZapisz_clicked();

    void on_btnUsun_clicked();

private:
    Ui::MainWindow *ui;
    Koszyk<Produkt> listaZakupow;
    void odswiezWidok();
    void uzupelnijListeProduktow();
};
#endif // MAINWINDOW_H
