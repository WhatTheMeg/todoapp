#ifndef TASKITEMWIDGET_H
#define TASKITEMWIDGET_H

#include <QWidget>
#include <QLabel>
#include <QCheckBox>
#include <QPushButton>
#include "Task.h"

class TaskItemWidget : public QWidget
{
    Q_OBJECT

public:
    explicit TaskItemWidget(Core::Task task, QWidget *parent = nullptr);
    ~TaskItemWidget();

private:
    int id;
    QCheckBox* doneBox;
    QLabel* prioLabel;
    QLabel* nameLabel;
    QLabel* descLabel;
    QPushButton* deleteBtn;

    void updateFont();
};

#endif // TASKITEMWIDGET_H
