#include "widget.h"
#include "./ui_widget.h"

Widget::Widget(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::Widget)
{
    ui->setupUi(this);
    timer=new QTimer;
    picID=2;
    QImage img;
    img.load();
    ui->label->setPixmap(QPixmap::fromImage(img));
    connect(timer,&QTimer::timeout,this,&Widget::timeoutslot);
}

Widget::~Widget()
{
    delete ui;
}

void Widget::on_startButton_clicked()
{
    timer->start();
}
void Widget::timeoutslot()
{
    QString path("");
    path+=QString::number(picID);
    path+=".jpg";
    picID++;
    if(picID==5)
        picID=1;
}


void Widget::on_pushButton_2_clicked()
{
    timer->stop();
}

