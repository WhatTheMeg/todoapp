#include "AddTask.h"
#include "ui_AddTask.h"
#include <QMessageBox>

AddTask::AddTask(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::AddTask)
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
    int priority = ui->comboBox->currentIndex();

    if(name.empty()) {
        QMessageBox::critical(
            this,
            tr("Failure"),
            tr("Can't add an empty task!")
        );
        return;
    }

    Core::Task task {name, description, priority};
    emit taskCreated(task);

    QMessageBox::information(
        this,
        tr("Success!"),
        tr("Successfully added task %1!").arg(name)
    );
}

