#include "client.h"
#include "ui_client.h"
#include <QHostAddress>

Client::Client(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::Client)
{
    ui->setupUi(this);
    ui->serverIP->setText("127.0.0.1");
    ui->clientport->setText("9999");
    client =new QTcpSocket(this);
    //连接服务器
    client->connectToHost(QHostAddress(ui->serverIP->text()), ui->clientport->text().toInt());


    //接受数据
    connect(client, &QTcpSocket::readyRead, this, [=]()
    {
        QByteArray s=client->readAll();
        ui->record->append(s);
    });

    //发送
    connect(ui->serversend ,&QPushButton::clicked, this ,[=]()
    {
        client->write(ui->sendtext->toPlainText().toUtf8());
        ui->record->append("my word:" + ui->sendtext->toPlainText());
        ui->sendtext->clear();
    });
}

Client::~Client()
{
    delete ui;
}
