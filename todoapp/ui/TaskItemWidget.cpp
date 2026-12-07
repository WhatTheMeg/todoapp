#include "TaskItemWidget.h"
#include <QHBoxLayout>
#include <QVBoxLayout>

TaskItemWidget::TaskItemWidget(Core::Task& task, QWidget* parent) {
    id = task.getId();
    prioLabel = new QLabel(
        QString::number(task.getPriority()), this
    );
    nameLabel = new QLabel(
        QString::fromStdString(task.getName()), this
    );
    descLabel = new QLabel(
        QString::fromStdString(task.getDescription()), this
    );

    doneBox = new QCheckBox(this);
    doneBox->setChecked(task.getIsDone());

    deleteBtn = new QPushButton("X", this);
    deleteBtn->setFixedSize(25, 25);

    auto* textLayout = new QVBoxLayout();
    textLayout->addWidget(nameLabel);
    textLayout->addWidget(descLabel);


    auto* mainLayout = new QHBoxLayout(this);
    mainLayout->addWidget(doneBox);
    mainLayout->addWidget(prioLabel);
    mainLayout->addLayout(textLayout, 1);
    mainLayout->addWidget(deleteBtn);

    setStrikeOut(task.getIsDone());

    connect(doneBox, &QCheckBox::toggled, this, [this](bool checked) {
        setStrikeOut(checked);
        emit toggledDone(id, checked);
    });

    connect(deleteBtn, &QPushButton::pressed, this, [this]() {
        emit deleteBtnPressed(id);
    });
}

void TaskItemWidget::setStrikeOut(bool option){
    QFont font = nameLabel->font();
    font.setStrikeOut(option);
    nameLabel->setFont(font);
}