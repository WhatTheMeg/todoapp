#include "MainWindow.h"
#include "ui_MainWindow.h"
#include <QMessageBox>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    connect(ui->pushButton, &QPushButton::clicked, this, &MainWindow::onPushButtonClicked);
    populateList();
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::populateList(){
    for (const Core::Task& task : taskmanager.getTasks()) {
        //ui->listWidget->setItemWidget();
        break;
    }
}

void MainWindow::onPushButtonClicked()
{
    addtask = new AddTask(&taskmanager);
    addtask->show();
}

