#ifndef ADDTASK_H
#define ADDTASK_H

#include <QWidget>
#include "TaskManager.h"

namespace Ui {
class AddTask;
}

class AddTask : public QWidget
{
    Q_OBJECT

public:
    explicit AddTask(Core::TaskManager* TaskManager, QWidget *parent = nullptr);
    ~AddTask();

private slots:
    void onAddButtonClicked();

private:
    Ui::AddTask *ui;
    Core::TaskManager* taskmanager = nullptr;
};

#endif // ADDTASK_H
