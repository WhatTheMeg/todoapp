#include "MainWindow.h"
#include "ui_MainWindow.h"
#include "TaskItemWidget.h"

#include <QMessageBox>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    connect(ui->pushButton, &QPushButton::clicked, this, &MainWindow::onPushButtonClicked);
    taskmanager.loadTasks();
    populateList();
}

MainWindow::~MainWindow()
{
    taskmanager.writeTasks();
    delete ui;
}

void MainWindow::populateList(){
    for (Core::Task& task : taskmanager.getTasks()) {
        addTaskRow(task);
    }
}

void MainWindow::addTaskRow(Core::Task& task) {
    auto* item = new QListWidgetItem(ui->listWidget);
    auto* taskWidget = new TaskItemWidget(task, ui->listWidget);

    item->setSizeHint(taskWidget->sizeHint());
    ui->listWidget->setItemWidget(item, taskWidget);

    connect(taskWidget, &TaskItemWidget::toggledDone, this, [this](int id, bool option) {
        taskmanager.setTaskDoneStatus(id, option);
    });

    connect(taskWidget, &TaskItemWidget::deleteBtnPressed, this, [this, item](int id) {
        taskmanager.removeTask(id);
        delete ui->listWidget->takeItem(ui->listWidget->row(item));
    });
}

void MainWindow::onPushButtonClicked()
{
    addtask = new AddTask();
    connect(addtask, &AddTask::taskCreated, this, [this](Core::Task task) {
        taskmanager.addTask(task);
        addTaskRow(task);
    });
    addtask->show();
}

