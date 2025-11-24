#include "mainwindow.h"
#include "ui_mainwindow.h"
#include"QFileDialog"
#include"QMessageBox"
#include"QDir"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
}

MainWindow::~MainWindow()
{
    delete ui;
}


void MainWindow::on_pushButton_clicked()
{
    QString file_name=QFileDialog::getOpenFileName(this,"open a fle",QDir::homePath());
    if(file_name.isEmpty()) {
           QMessageBox::warning(this, "Warning", "No file selected");
           return;
       }
    else{
       QMessageBox::information(this, "Selected File", file_name);}
}

