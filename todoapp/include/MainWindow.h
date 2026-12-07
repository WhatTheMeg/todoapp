#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include "TaskManager.h"
#include "AddTask.h"

QT_BEGIN_NAMESPACE
namespace Ui {
class MainWindow;
}
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    explicit MainWindow(QWidget *parent = nullptr);
    ~MainWindow() override;

private slots:
    void onPushButtonClicked();

private:
    Ui::MainWindow *ui;
    AddTask *addtask;
    Core::TaskManager taskmanager;

    void populateList();
    void addTaskRow(Core::Task& task);
};
#endif // MAINWINDOW_H
