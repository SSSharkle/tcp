#include "server.h"
#include "ui_server.h"

Server::Server(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::Server)
{
    ui->setupUi(this);
    ui->serverIP->setText("127.0.0.1");
    ui->Serverport->setText("9999");
    //实例化
    server = new QTcpServer(this);
    //监听
    server->listen(QHostAddress(ui->serverIP->text()),ui->Serverport->text().toInt());

    //新的连接
    connect(server, &QTcpServer::newConnection, this, [=]()
            {
        //接受soket对象 accept
        conne = server->nextPendingConnection();

        //send message
        ui->record->append("new connect");

        //写在里面保证conne先被有效初始化
        connect(conne, &QTcpSocket::readyRead, this ,[=]()
            {
                //接收数据
            QByteArray s=conne->readAll();
                ui->record->append(s);
            });
    });



    //按钮发送
    connect(ui->serversend , &QPushButton::clicked ,this , [=]()
            {
        conne->write(ui->sendtext->toPlainText().toUtf8());
        ui->record->append("my word: " + ui->sendtext->toPlainText());

        ui->sendtext->clear();
    });


}

Server::~Server()
{
    delete ui;
}
