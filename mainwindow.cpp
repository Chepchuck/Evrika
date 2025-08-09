#include "mainwindow.h"
#include "./ui_mainwindow.h"
#include "dialog.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    main_button = ui->pushButton;
    bindButton();
}

MainWindow::~MainWindow()
{
    delete ui;
    delete main_button;
}

void MainWindow::bindButton(){
    connect(main_button, &QPushButton::clicked, this, &MainWindow::buttonClickHandler);
}

void MainWindow::buttonClickHandler(){
    Dialog *dialog = new Dialog(this);
    dialog->exec();
    delete dialog;
}
