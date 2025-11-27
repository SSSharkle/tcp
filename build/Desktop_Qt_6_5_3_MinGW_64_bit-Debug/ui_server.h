/********************************************************************************
** Form generated from reading UI file 'server.ui'
**
** Created by: Qt User Interface Compiler version 6.5.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_SERVER_H
#define UI_SERVER_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QTextEdit>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_Server
{
public:
    QVBoxLayout *verticalLayout_3;
    QWidget *widget;
    QGridLayout *gridLayout;
    QLabel *label;
    QLineEdit *serverIP;
    QLabel *label_2;
    QLineEdit *Serverport;
    QWidget *widget_2;
    QVBoxLayout *verticalLayout;
    QLabel *label_3;
    QTextEdit *record;
    QWidget *widget_3;
    QVBoxLayout *verticalLayout_2;
    QLabel *label_4;
    QTextEdit *sendtext;
    QWidget *widget_4;
    QHBoxLayout *horizontalLayout;
    QSpacerItem *horizontalSpacer;
    QPushButton *serversend;

    void setupUi(QWidget *Server)
    {
        if (Server->objectName().isEmpty())
            Server->setObjectName("Server");
        Server->resize(553, 373);
        verticalLayout_3 = new QVBoxLayout(Server);
        verticalLayout_3->setObjectName("verticalLayout_3");
        widget = new QWidget(Server);
        widget->setObjectName("widget");
        gridLayout = new QGridLayout(widget);
        gridLayout->setObjectName("gridLayout");
        label = new QLabel(widget);
        label->setObjectName("label");

        gridLayout->addWidget(label, 0, 0, 1, 1);

        serverIP = new QLineEdit(widget);
        serverIP->setObjectName("serverIP");

        gridLayout->addWidget(serverIP, 0, 1, 1, 1);

        label_2 = new QLabel(widget);
        label_2->setObjectName("label_2");

        gridLayout->addWidget(label_2, 1, 0, 1, 1);

        Serverport = new QLineEdit(widget);
        Serverport->setObjectName("Serverport");

        gridLayout->addWidget(Serverport, 1, 1, 1, 1);


        verticalLayout_3->addWidget(widget);

        widget_2 = new QWidget(Server);
        widget_2->setObjectName("widget_2");
        verticalLayout = new QVBoxLayout(widget_2);
        verticalLayout->setObjectName("verticalLayout");
        label_3 = new QLabel(widget_2);
        label_3->setObjectName("label_3");

        verticalLayout->addWidget(label_3);

        record = new QTextEdit(widget_2);
        record->setObjectName("record");

        verticalLayout->addWidget(record);


        verticalLayout_3->addWidget(widget_2);

        widget_3 = new QWidget(Server);
        widget_3->setObjectName("widget_3");
        verticalLayout_2 = new QVBoxLayout(widget_3);
        verticalLayout_2->setObjectName("verticalLayout_2");
        label_4 = new QLabel(widget_3);
        label_4->setObjectName("label_4");

        verticalLayout_2->addWidget(label_4);

        sendtext = new QTextEdit(widget_3);
        sendtext->setObjectName("sendtext");

        verticalLayout_2->addWidget(sendtext);


        verticalLayout_3->addWidget(widget_3);

        widget_4 = new QWidget(Server);
        widget_4->setObjectName("widget_4");
        horizontalLayout = new QHBoxLayout(widget_4);
        horizontalLayout->setObjectName("horizontalLayout");
        horizontalSpacer = new QSpacerItem(466, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout->addItem(horizontalSpacer);

        serversend = new QPushButton(widget_4);
        serversend->setObjectName("serversend");

        horizontalLayout->addWidget(serversend);


        verticalLayout_3->addWidget(widget_4);


        retranslateUi(Server);

        QMetaObject::connectSlotsByName(Server);
    } // setupUi

    void retranslateUi(QWidget *Server)
    {
        Server->setWindowTitle(QCoreApplication::translate("Server", "Server", nullptr));
        label->setText(QCoreApplication::translate("Server", "IP", nullptr));
        label_2->setText(QCoreApplication::translate("Server", "Port", nullptr));
        label_3->setText(QCoreApplication::translate("Server", "\350\256\260\345\275\225", nullptr));
        label_4->setText(QCoreApplication::translate("Server", "\350\276\223\345\205\245\346\226\207\346\234\254", nullptr));
        serversend->setText(QCoreApplication::translate("Server", "send", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Server: public Ui_Server {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_SERVER_H
