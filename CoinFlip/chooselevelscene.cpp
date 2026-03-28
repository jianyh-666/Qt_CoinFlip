#include "chooselevelscene.h"
#include <QMenuBar>
#include <QPainter>
#include <mypushbutton.h>
#include <QTimer>
#include <QLabel>
#include <QSoundEffect>

ChooseLevelScene::ChooseLevelScene(QWidget *parent)
    : QMainWindow{parent}
{
    //配置固定大小
    this->setFixedSize(320,588);

    //设置图标
    this->setWindowIcon(QIcon(":/res/Coin0001.png"));

    //设置标题
    this->setWindowTitle("选择关卡场景");

    //创建菜单栏
    QMenuBar * bar = menuBar();
    setMenuBar(bar);

    //创建开始菜单
    QMenu * setMenu = bar->addMenu("设置");
    QAction * quitAction=setMenu->addAction("退出");

    //点击退出 实现退出游戏
    connect(quitAction,&QAction::triggered,[=](){
        this->close();
    });

    //选择返回按钮音效
    QSoundEffect * backSound = new QSoundEffect(this);
    backSound->setSource(QUrl::fromLocalFile(":/res/BackButtonSound.wav"));

    //返回按钮
    MyPushButton * backBtn = new MyPushButton(":/res/BackButton.png",":/res/BackButtonSelected.png");
    backBtn->setParent(this);
    backBtn->move(this->width()-backBtn->width(),this->height()-backBtn->height());

    //点击返回
    connect(backBtn,&MyPushButton::clicked,[=](){
        //qDebug()<<"点击了back按钮";
        //告诉主场景 我返回了，主场景监听ChooseLevelScene的返回按钮

        //播放返回按钮音效
        backSound->play();

        //延时返回
        QTimer::singleShot(100,this,[=](){
            emit this->chooseSceneBack();
        });
    });

    //选择关卡按钮音效
    QSoundEffect * chooseSound = new QSoundEffect(this);
    chooseSound->setSource(QUrl::fromLocalFile(":/res/TapButtonSound.wav"));

    //创建选择关卡按钮
    for(int i=0;i<20;i++){
        MyPushButton * menuBtn = new MyPushButton(":/res/LevelIcon.png");

        menuBtn->setParent(this);
        menuBtn->move(25+i%4*70,130+i/4*70);

        //监听每个按钮的点击事件
        connect(menuBtn,&MyPushButton::clicked,[=](){
            QString str=QString("您选择的第%1关").arg(i+1);
            qDebug()<<str;

            //选择按钮播放
            chooseSound->play();

            //记入到游戏场景
            this->hide();   //将选关场景隐藏掉
            play=new PlayScene(i+1);    //创建游戏场景

            //设置playscene场景
            play->setGeometry(this->geometry());

            play->show();   //显示游戏场景

            //监听返回按钮
            connect(play,&PlayScene::playSceneBack,[=](){
                qDebug()<<"进入选择关卡";
                QTimer::singleShot(200,this,[=](){
                    //设置返回时的chooselevelscene位置
                    this->setGeometry(play->geometry());

                    play->hide();
                    this->show();   //选择场景出现
                    delete play;
                    play =NULL;
                });
            });
        });

        QLabel * label=new QLabel;
        label->setParent(this);
        label->setFixedSize(menuBtn->width(),menuBtn->height());
        label->setText(QString::number(i+1));
        label->move(25+i%4*70,130+i/4*70);
        //设置label上的文字对齐方式   水平居中和垂直居中
        label->setAlignment(Qt::AlignHCenter | Qt::AlignVCenter);
        //设置让鼠标进行穿透 51号属性
        label->setAttribute(Qt::WA_TransparentForMouseEvents);

    }


}

void ChooseLevelScene::paintEvent(QPaintEvent *)
{
    QPainter painter(this);
    QPixmap pix;
    pix.load(":/res/OtherSceneBg.png");
    painter.drawPixmap(0,0,this->width(),this->height(),pix);

    pix.load(":/res/Title.png");
    painter.drawPixmap((this->width()-pix.width())*0.5,30,pix);


}
