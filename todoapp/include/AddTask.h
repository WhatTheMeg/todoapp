#ifndef ADDTASK_H
#define ADDTASK_H

#include <QWidget>
#include "Task.h"

namespace Ui {
class AddTask;
}

class AddTask : public QWidget
{
    Q_OBJECT

public:
    explicit AddTask(QWidget *parent = nullptr);
    ~AddTask();

private slots:
    void onAddButtonClicked();

signals:
    void taskCreated(Core::Task task);

private:
    Ui::AddTask *ui;
};

#endif // ADDTASK_H
