#include "AddTask.h"
#include "ui_AddTask.h"
#include <QMessageBox>

AddTask::AddTask(Core::TaskManager* TaskManager, QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::AddTask)
    , taskmanager(TaskManager)
{
    ui->setupUi(this);
    connect(ui->AddButton, &QPushButton::clicked, this, &AddTask::onAddButtonClicked);
}

AddTask::~AddTask()
{
    delete ui;
}

void AddTask::onAddButtonClicked()
{
    std::string name = ui->nameEdit->text().toStdString();
    std::string description = ui->descEdit->toPlainText().toStdString();
    Core::Task task {name, description};
    taskmanager->addTask(task);

    QMessageBox::information(
        this,
        tr("Success!"),
        tr("Successfully added task %1!").arg(name)
    );
}

