#include "dialog.h"
#include "ui_dialog.h"
#include <fstream>

Dialog::Dialog(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::Dialog)
{
    ui->setupUi(this);
    btn = ui->pushButton;
    bindButton();
}

Dialog::~Dialog()
{
    delete ui;
    delete btn;
}

void Dialog::bindButton(){
    connect(btn, &QPushButton::clicked, this, &Dialog::buttonClickHandler);
}

void Dialog::buttonClickHandler(){
    std::ofstream file("result.txt");

    if (!file.is_open()){
        qDebug() << "Не удалось открыть файл!\n";
        return;
    }

    file << "Миру мир";
    file.close();
    qDebug() << "Файл успешно записан";
    QApplication::quit();
}
