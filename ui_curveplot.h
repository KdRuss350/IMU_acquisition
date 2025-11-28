/********************************************************************************
** Form generated from reading UI file 'curveplot.ui'
**
** Created by: Qt User Interface Compiler version 5.14.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_CURVEPLOT_H
#define UI_CURVEPLOT_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QWidget>
#include "qcustomplot.h"

QT_BEGIN_NAMESPACE

class Ui_CurvePlot
{
public:
    QWidget *centralwidget;
    QGridLayout *gridLayout_3;
    QHBoxLayout *horizontalLayout;
    QLabel *label;
    QComboBox *comboBox;
    QHBoxLayout *horizontalLayout_2;
    QSpacerItem *horizontalSpacer;
    QPushButton *pushButton_clear;
    QSpacerItem *horizontalSpacer_2;
    QGroupBox *groupBox;
    QGridLayout *gridLayout_2;
    QCustomPlot *customPlot_biasX;
    QCustomPlot *customPlot_biasY;
    QCustomPlot *customPlot_biasZ;
    QGroupBox *groupBox_2;
    QGridLayout *gridLayout;
    QCustomPlot *customPlot_driftX;
    QCustomPlot *customPlot_driftY;
    QCustomPlot *customPlot_driftZ;
    QMenuBar *menubar;

    void setupUi(QMainWindow *CurvePlot)
    {
        if (CurvePlot->objectName().isEmpty())
            CurvePlot->setObjectName(QString::fromUtf8("CurvePlot"));
        CurvePlot->resize(1221, 838);
        centralwidget = new QWidget(CurvePlot);
        centralwidget->setObjectName(QString::fromUtf8("centralwidget"));
        centralwidget->setStyleSheet(QString::fromUtf8("QPushButton{\n"
"	background-color: rgba(151, 199, 200,50);\n"
"	border:1px solid;\n"
"	border-radius:5px;\n"
"	color: rgb(0,0,0);\n"
"}\n"
"\n"
"QPushButton:hover{\n"
"	background-color:qlineargradient(spread:pad, x1:0, y1:0, x2:1, y2:1, stop:0 rgba(102, 133, 156, 255), stop:1 rgba(117, 255, 201, 255));\n"
"	border:1px solid;\n"
"	border-radius:5px;\n"
"	color: rgb(0,0,0);\n"
"}\n"
"\n"
"QPushButton:pressed{\n"
"	padding-left:5px;\n"
"	padding-top:5px;\n"
"}\n"
""));
        gridLayout_3 = new QGridLayout(centralwidget);
        gridLayout_3->setObjectName(QString::fromUtf8("gridLayout_3"));
        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        label = new QLabel(centralwidget);
        label->setObjectName(QString::fromUtf8("label"));
        QFont font;
        font.setFamily(QString::fromUtf8("\345\271\274\345\234\206"));
        font.setPointSize(10);
        label->setFont(font);

        horizontalLayout->addWidget(label);

        comboBox = new QComboBox(centralwidget);
        comboBox->addItem(QString());
        comboBox->addItem(QString());
        comboBox->addItem(QString());
        comboBox->addItem(QString());
        comboBox->addItem(QString());
        comboBox->addItem(QString());
        comboBox->addItem(QString());
        comboBox->addItem(QString());
        comboBox->setObjectName(QString::fromUtf8("comboBox"));
        comboBox->setMinimumSize(QSize(0, 40));
        comboBox->setFont(font);

        horizontalLayout->addWidget(comboBox);

        horizontalLayout->setStretch(1, 1);

        gridLayout_3->addLayout(horizontalLayout, 0, 0, 1, 1);

        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setObjectName(QString::fromUtf8("horizontalLayout_2"));
        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_2->addItem(horizontalSpacer);

        pushButton_clear = new QPushButton(centralwidget);
        pushButton_clear->setObjectName(QString::fromUtf8("pushButton_clear"));
        pushButton_clear->setMinimumSize(QSize(156, 40));
        pushButton_clear->setFont(font);

        horizontalLayout_2->addWidget(pushButton_clear);

        horizontalSpacer_2 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_2->addItem(horizontalSpacer_2);


        gridLayout_3->addLayout(horizontalLayout_2, 0, 1, 1, 1);

        groupBox = new QGroupBox(centralwidget);
        groupBox->setObjectName(QString::fromUtf8("groupBox"));
        groupBox->setFont(font);
        gridLayout_2 = new QGridLayout(groupBox);
        gridLayout_2->setObjectName(QString::fromUtf8("gridLayout_2"));
        customPlot_biasX = new QCustomPlot(groupBox);
        customPlot_biasX->setObjectName(QString::fromUtf8("customPlot_biasX"));

        gridLayout_2->addWidget(customPlot_biasX, 0, 0, 1, 1);

        customPlot_biasY = new QCustomPlot(groupBox);
        customPlot_biasY->setObjectName(QString::fromUtf8("customPlot_biasY"));

        gridLayout_2->addWidget(customPlot_biasY, 1, 0, 1, 1);

        customPlot_biasZ = new QCustomPlot(groupBox);
        customPlot_biasZ->setObjectName(QString::fromUtf8("customPlot_biasZ"));

        gridLayout_2->addWidget(customPlot_biasZ, 2, 0, 1, 1);


        gridLayout_3->addWidget(groupBox, 1, 0, 1, 1);

        groupBox_2 = new QGroupBox(centralwidget);
        groupBox_2->setObjectName(QString::fromUtf8("groupBox_2"));
        groupBox_2->setFont(font);
        gridLayout = new QGridLayout(groupBox_2);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        customPlot_driftX = new QCustomPlot(groupBox_2);
        customPlot_driftX->setObjectName(QString::fromUtf8("customPlot_driftX"));

        gridLayout->addWidget(customPlot_driftX, 0, 0, 1, 1);

        customPlot_driftY = new QCustomPlot(groupBox_2);
        customPlot_driftY->setObjectName(QString::fromUtf8("customPlot_driftY"));

        gridLayout->addWidget(customPlot_driftY, 1, 0, 1, 1);

        customPlot_driftZ = new QCustomPlot(groupBox_2);
        customPlot_driftZ->setObjectName(QString::fromUtf8("customPlot_driftZ"));

        gridLayout->addWidget(customPlot_driftZ, 2, 0, 1, 1);


        gridLayout_3->addWidget(groupBox_2, 1, 1, 1, 1);

        gridLayout_3->setRowStretch(1, 1);
        gridLayout_3->setColumnStretch(0, 1);
        gridLayout_3->setColumnStretch(1, 1);
        CurvePlot->setCentralWidget(centralwidget);
        menubar = new QMenuBar(CurvePlot);
        menubar->setObjectName(QString::fromUtf8("menubar"));
        menubar->setGeometry(QRect(0, 0, 1221, 21));
        CurvePlot->setMenuBar(menubar);

        retranslateUi(CurvePlot);

        QMetaObject::connectSlotsByName(CurvePlot);
    } // setupUi

    void retranslateUi(QMainWindow *CurvePlot)
    {
        CurvePlot->setWindowTitle(QCoreApplication::translate("CurvePlot", "MainWindow", nullptr));
        label->setText(QCoreApplication::translate("CurvePlot", "\351\231\200\350\236\272\351\200\211\346\213\251\357\274\232", nullptr));
        comboBox->setItemText(0, QCoreApplication::translate("CurvePlot", "1", nullptr));
        comboBox->setItemText(1, QCoreApplication::translate("CurvePlot", "2", nullptr));
        comboBox->setItemText(2, QCoreApplication::translate("CurvePlot", "3", nullptr));
        comboBox->setItemText(3, QCoreApplication::translate("CurvePlot", "4", nullptr));
        comboBox->setItemText(4, QCoreApplication::translate("CurvePlot", "5", nullptr));
        comboBox->setItemText(5, QCoreApplication::translate("CurvePlot", "6", nullptr));
        comboBox->setItemText(6, QCoreApplication::translate("CurvePlot", "7", nullptr));
        comboBox->setItemText(7, QCoreApplication::translate("CurvePlot", "8", nullptr));

        pushButton_clear->setText(QCoreApplication::translate("CurvePlot", "\346\270\205\347\251\272\346\233\262\347\272\277", nullptr));
        groupBox->setTitle(QCoreApplication::translate("CurvePlot", "\351\231\200\350\236\272\351\233\266\345\201\217(\302\260/h)", nullptr));
        groupBox_2->setTitle(QCoreApplication::translate("CurvePlot", "\351\231\200\350\236\272\346\274\202\347\247\273(\302\260/h)", nullptr));
    } // retranslateUi

};

namespace Ui {
    class CurvePlot: public Ui_CurvePlot {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_CURVEPLOT_H
