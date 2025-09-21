/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.9.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QGraphicsView>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QTabWidget>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QWidget *verticalLayoutWidget;
    QVBoxLayout *verticalLayout;
    QTabWidget *tabWidget;
    QWidget *tab;
    QWidget *verticalLayoutWidget_2;
    QVBoxLayout *verticalLayout_2;
    QLineEdit *lineEdit;
    QPushButton *btnInsert;
    QPushButton *btnDelete;
    QPushButton *btnSearch;
    QPushButton *btnClear;
    QPushButton *btnMetadata;
    QPushButton *btnShowRoot;
    QPushButton *btnPreorder;
    QPushButton *btnInorder;
    QPushButton *btnPostorder;
    QPushButton *btnBalance;
    QPushButton *btnConvert;
    QGraphicsView *graphicsView;
    QWidget *tab_2;
    QWidget *verticalLayoutWidget_3;
    QVBoxLayout *verticalLayout_3;
    QLineEdit *lineEditAVL;
    QPushButton *btnInsertAVL;
    QPushButton *btnDeleteAVL;
    QPushButton *btnShowRotation;
    QPushButton *btnSearchAVL;
    QPushButton *btnMetadata_2;
    QPushButton *btnRootAVL;
    QPushButton *btnPreorderAVL;
    QPushButton *btnInorderAVL;
    QPushButton *btnPostorderAVL;
    QPushButton *btnPredecesor;
    QPushButton *btnSucesor;
    QGraphicsView *graphicsView_2;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(800, 600);
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        verticalLayoutWidget = new QWidget(centralwidget);
        verticalLayoutWidget->setObjectName("verticalLayoutWidget");
        verticalLayoutWidget->setGeometry(QRect(0, 0, 341, 431));
        verticalLayout = new QVBoxLayout(verticalLayoutWidget);
        verticalLayout->setObjectName("verticalLayout");
        verticalLayout->setContentsMargins(0, 0, 0, 0);
        tabWidget = new QTabWidget(verticalLayoutWidget);
        tabWidget->setObjectName("tabWidget");
        tab = new QWidget();
        tab->setObjectName("tab");
        verticalLayoutWidget_2 = new QWidget(tab);
        verticalLayoutWidget_2->setObjectName("verticalLayoutWidget_2");
        verticalLayoutWidget_2->setGeometry(QRect(0, 0, 341, 506));
        verticalLayout_2 = new QVBoxLayout(verticalLayoutWidget_2);
        verticalLayout_2->setObjectName("verticalLayout_2");
        verticalLayout_2->setContentsMargins(0, 0, 0, 0);
        lineEdit = new QLineEdit(verticalLayoutWidget_2);
        lineEdit->setObjectName("lineEdit");

        verticalLayout_2->addWidget(lineEdit);

        btnInsert = new QPushButton(verticalLayoutWidget_2);
        btnInsert->setObjectName("btnInsert");

        verticalLayout_2->addWidget(btnInsert);

        btnDelete = new QPushButton(verticalLayoutWidget_2);
        btnDelete->setObjectName("btnDelete");

        verticalLayout_2->addWidget(btnDelete);

        btnSearch = new QPushButton(verticalLayoutWidget_2);
        btnSearch->setObjectName("btnSearch");

        verticalLayout_2->addWidget(btnSearch);

        btnClear = new QPushButton(verticalLayoutWidget_2);
        btnClear->setObjectName("btnClear");

        verticalLayout_2->addWidget(btnClear);

        btnMetadata = new QPushButton(verticalLayoutWidget_2);
        btnMetadata->setObjectName("btnMetadata");

        verticalLayout_2->addWidget(btnMetadata);

        btnShowRoot = new QPushButton(verticalLayoutWidget_2);
        btnShowRoot->setObjectName("btnShowRoot");

        verticalLayout_2->addWidget(btnShowRoot);

        btnPreorder = new QPushButton(verticalLayoutWidget_2);
        btnPreorder->setObjectName("btnPreorder");

        verticalLayout_2->addWidget(btnPreorder);

        btnInorder = new QPushButton(verticalLayoutWidget_2);
        btnInorder->setObjectName("btnInorder");

        verticalLayout_2->addWidget(btnInorder);

        btnPostorder = new QPushButton(verticalLayoutWidget_2);
        btnPostorder->setObjectName("btnPostorder");

        verticalLayout_2->addWidget(btnPostorder);

        btnBalance = new QPushButton(verticalLayoutWidget_2);
        btnBalance->setObjectName("btnBalance");

        verticalLayout_2->addWidget(btnBalance);

        btnConvert = new QPushButton(verticalLayoutWidget_2);
        btnConvert->setObjectName("btnConvert");

        verticalLayout_2->addWidget(btnConvert);

        graphicsView = new QGraphicsView(verticalLayoutWidget_2);
        graphicsView->setObjectName("graphicsView");

        verticalLayout_2->addWidget(graphicsView);

        tabWidget->addTab(tab, QString());
        tab_2 = new QWidget();
        tab_2->setObjectName("tab_2");
        verticalLayoutWidget_3 = new QWidget(tab_2);
        verticalLayoutWidget_3->setObjectName("verticalLayoutWidget_3");
        verticalLayoutWidget_3->setGeometry(QRect(0, 0, 341, 506));
        verticalLayout_3 = new QVBoxLayout(verticalLayoutWidget_3);
        verticalLayout_3->setObjectName("verticalLayout_3");
        verticalLayout_3->setContentsMargins(0, 0, 0, 0);
        lineEditAVL = new QLineEdit(verticalLayoutWidget_3);
        lineEditAVL->setObjectName("lineEditAVL");

        verticalLayout_3->addWidget(lineEditAVL);

        btnInsertAVL = new QPushButton(verticalLayoutWidget_3);
        btnInsertAVL->setObjectName("btnInsertAVL");

        verticalLayout_3->addWidget(btnInsertAVL);

        btnDeleteAVL = new QPushButton(verticalLayoutWidget_3);
        btnDeleteAVL->setObjectName("btnDeleteAVL");

        verticalLayout_3->addWidget(btnDeleteAVL);

        btnShowRotation = new QPushButton(verticalLayoutWidget_3);
        btnShowRotation->setObjectName("btnShowRotation");

        verticalLayout_3->addWidget(btnShowRotation);

        btnSearchAVL = new QPushButton(verticalLayoutWidget_3);
        btnSearchAVL->setObjectName("btnSearchAVL");

        verticalLayout_3->addWidget(btnSearchAVL);

        btnMetadata_2 = new QPushButton(verticalLayoutWidget_3);
        btnMetadata_2->setObjectName("btnMetadata_2");

        verticalLayout_3->addWidget(btnMetadata_2);

        btnRootAVL = new QPushButton(verticalLayoutWidget_3);
        btnRootAVL->setObjectName("btnRootAVL");

        verticalLayout_3->addWidget(btnRootAVL);

        btnPreorderAVL = new QPushButton(verticalLayoutWidget_3);
        btnPreorderAVL->setObjectName("btnPreorderAVL");

        verticalLayout_3->addWidget(btnPreorderAVL);

        btnInorderAVL = new QPushButton(verticalLayoutWidget_3);
        btnInorderAVL->setObjectName("btnInorderAVL");

        verticalLayout_3->addWidget(btnInorderAVL);

        btnPostorderAVL = new QPushButton(verticalLayoutWidget_3);
        btnPostorderAVL->setObjectName("btnPostorderAVL");

        verticalLayout_3->addWidget(btnPostorderAVL);

        btnPredecesor = new QPushButton(verticalLayoutWidget_3);
        btnPredecesor->setObjectName("btnPredecesor");

        verticalLayout_3->addWidget(btnPredecesor);

        btnSucesor = new QPushButton(verticalLayoutWidget_3);
        btnSucesor->setObjectName("btnSucesor");

        verticalLayout_3->addWidget(btnSucesor);

        graphicsView_2 = new QGraphicsView(verticalLayoutWidget_3);
        graphicsView_2->setObjectName("graphicsView_2");

        verticalLayout_3->addWidget(graphicsView_2);

        tabWidget->addTab(tab_2, QString());

        verticalLayout->addWidget(tabWidget);

        MainWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 800, 26));
        MainWindow->setMenuBar(menubar);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName("statusbar");
        MainWindow->setStatusBar(statusbar);

        retranslateUi(MainWindow);

        tabWidget->setCurrentIndex(1);


        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MainWindow", nullptr));
        lineEdit->setPlaceholderText(QCoreApplication::translate("MainWindow", "valor (int)", nullptr));
        btnInsert->setText(QCoreApplication::translate("MainWindow", "Insertar", nullptr));
        btnDelete->setText(QCoreApplication::translate("MainWindow", "Eliminar", nullptr));
        btnSearch->setText(QCoreApplication::translate("MainWindow", "Buscar", nullptr));
        btnClear->setText(QCoreApplication::translate("MainWindow", "Limpiar Resaltado", nullptr));
        btnMetadata->setText(QCoreApplication::translate("MainWindow", "Metadata", nullptr));
        btnShowRoot->setText(QCoreApplication::translate("MainWindow", "Ra\303\255z", nullptr));
        btnPreorder->setText(QCoreApplication::translate("MainWindow", "Pre-Order", nullptr));
        btnInorder->setText(QCoreApplication::translate("MainWindow", "In-Order", nullptr));
        btnPostorder->setText(QCoreApplication::translate("MainWindow", "Post-Order", nullptr));
        btnBalance->setText(QCoreApplication::translate("MainWindow", "Balancear", nullptr));
        btnConvert->setText(QCoreApplication::translate("MainWindow", "Convertir", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(tab), QCoreApplication::translate("MainWindow", "BST", nullptr));
        lineEditAVL->setPlaceholderText(QCoreApplication::translate("MainWindow", "valor (int)", nullptr));
        btnInsertAVL->setText(QCoreApplication::translate("MainWindow", "Insercion", nullptr));
        btnDeleteAVL->setText(QCoreApplication::translate("MainWindow", "Eliminar", nullptr));
        btnShowRotation->setText(QCoreApplication::translate("MainWindow", "Mostrar Rotaciones", nullptr));
        btnSearchAVL->setText(QCoreApplication::translate("MainWindow", "Buscar", nullptr));
        btnMetadata_2->setText(QCoreApplication::translate("MainWindow", "Metadata", nullptr));
        btnRootAVL->setText(QCoreApplication::translate("MainWindow", "Ra\303\255z", nullptr));
        btnPreorderAVL->setText(QCoreApplication::translate("MainWindow", "Pre-Order", nullptr));
        btnInorderAVL->setText(QCoreApplication::translate("MainWindow", "In-Order", nullptr));
        btnPostorderAVL->setText(QCoreApplication::translate("MainWindow", "Post-Order", nullptr));
        btnPredecesor->setText(QCoreApplication::translate("MainWindow", "Predecesor", nullptr));
        btnSucesor->setText(QCoreApplication::translate("MainWindow", "Sucesor", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(tab_2), QCoreApplication::translate("MainWindow", "AVL", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
