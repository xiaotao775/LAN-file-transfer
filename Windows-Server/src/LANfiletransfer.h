#pragma once

#include <QtWidgets/QMainWindow>
#include "ui_LANfiletransfer.h"

class LANfiletransfer : public QMainWindow
{
    Q_OBJECT

public:
    LANfiletransfer(QWidget *parent = nullptr);
    ~LANfiletransfer();

private:
    Ui::LANfiletransferClass ui;
};

