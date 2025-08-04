/********************************************************************************
** Form generated from reading UI file 'LANfiletransfer.ui'
**
** Created by: Qt User Interface Compiler version 5.12.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_LANFILETRANSFER_H
#define UI_LANFILETRANSFER_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QToolBar>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_LANfiletransferClass
{
public:
    QMenuBar *menuBar;
    QToolBar *mainToolBar;
    QWidget *centralWidget;
    QStatusBar *statusBar;

    void setupUi(QMainWindow *LANfiletransferClass)
    {
        if (LANfiletransferClass->objectName().isEmpty())
            LANfiletransferClass->setObjectName(QString::fromUtf8("LANfiletransferClass"));
        LANfiletransferClass->resize(600, 400);
        menuBar = new QMenuBar(LANfiletransferClass);
        menuBar->setObjectName(QString::fromUtf8("menuBar"));
        LANfiletransferClass->setMenuBar(menuBar);
        mainToolBar = new QToolBar(LANfiletransferClass);
        mainToolBar->setObjectName(QString::fromUtf8("mainToolBar"));
        LANfiletransferClass->addToolBar(mainToolBar);
        centralWidget = new QWidget(LANfiletransferClass);
        centralWidget->setObjectName(QString::fromUtf8("centralWidget"));
        LANfiletransferClass->setCentralWidget(centralWidget);
        statusBar = new QStatusBar(LANfiletransferClass);
        statusBar->setObjectName(QString::fromUtf8("statusBar"));
        LANfiletransferClass->setStatusBar(statusBar);

        retranslateUi(LANfiletransferClass);

        QMetaObject::connectSlotsByName(LANfiletransferClass);
    } // setupUi

    void retranslateUi(QMainWindow *LANfiletransferClass)
    {
        LANfiletransferClass->setWindowTitle(QApplication::translate("LANfiletransferClass", "LANfiletransfer", nullptr));
    } // retranslateUi

};

namespace Ui {
    class LANfiletransferClass: public Ui_LANfiletransferClass {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_LANFILETRANSFER_H
