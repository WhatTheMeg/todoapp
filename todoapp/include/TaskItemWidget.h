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
    explicit TaskItemWidget(Core::Task& task, QWidget *parent = nullptr);

signals:
    void toggledDone(int taskId, bool isDone);
    void deleteBtnPressed(int taskId);

private:
    int id;
    QCheckBox* doneBox;
    QLabel* prioLabel;
    QLabel* nameLabel;
    QLabel* descLabel;
    QPushButton* deleteBtn;

    void setStrikeOut(bool option);
};

#endif // TASKITEMWIDGET_H
