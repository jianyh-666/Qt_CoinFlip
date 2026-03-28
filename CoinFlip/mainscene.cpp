#include "mainscene.h"
#include "ui_mainscene.h"
#include <QPainter>
#include <mypushbutton.h>
#include <QTimer>
#include <QSoundEffect>

MainScene::MainScene(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainScene)
{
    ui->setupUi(this);

    //配置主场景


    //配置固定大小
    setFixedSize(320,588);

    //设置图标
    setWindowIcon(QIcon(":/res/Coin0001.png"));

    //设置标题
    setWindowTitle("翻金币");

    //退出按钮实现
    connect(ui->actionquit,&QAction::triggered,[=](){
        this->close();
    });

    //斗地主的音效
    QSoundEffect * myDouSound = new QSoundEffect(this);
    myDouSound->setSource(QUrl::fromLocalFile(":/res/myDouDZ.wav"));
    //播放次数  QSoundEffect::Infinite代表无限播放
    myDouSound->setLoopCount(QSoundEffect::Infinite);

    //开始按钮的音效
    QSoundEffect * startSound = new QSoundEffect(this);
    startSound->setSource(QUrl::fromLocalFile(":/res/TapButtonSound.wav"));

    // startSound->setLoopCount(-1);
    // startSound->play();

    //开始按钮
    MyPushButton * startBtn=new MyPushButton(":/res/MenuSceneStartButton.png");
    startBtn->setParent(this);
    startBtn->move((this->width()-startBtn->width())*0.5,this->height()*0.7);

    //进入到选择关卡场景中
    chooseScene =new ChooseLevelScene;

    //监听选择关卡的返回按钮的信号
    connect(chooseScene,&ChooseLevelScene::chooseSceneBack,[=](){
        //关闭背景音乐斗地主音效
        myDouSound->stop();

        //设置mainscene场景的位置
        this->setGeometry(chooseScene->geometry());

        chooseScene->hide();    //将选择的关卡场景 隐藏掉
        this->show();   //重新显示主场景
    });

    connect(startBtn,&MyPushButton::clicked,[=](){
        qDebug()<<"点击了开始";
        //播放开始音效资源
        startSound->play();
        //播放背景音乐斗地主
        myDouSound->play();

        startBtn->zoom1();
        startBtn->zoom2();

        //延时进入到选择关卡场景中
        QTimer::singleShot(100,this,[=](){
            //设置chooseselevelscene场景的位置
            chooseScene->setGeometry(this->geometry());

            //自身隐藏
            this->hide();
            //显示选择关卡场景
            chooseScene->show();
        });


    });
}

void MainScene::paintEvent(QPaintEvent *)
{
    QPainter painter(this);
    QPixmap pix;
    pix.load(":/res/PlayLevelSceneBg.png");
    painter.drawPixmap(0,0,320,588,pix);

    //画上背景图标
    pix.load(":/res/Title.png");
    //缩放
    pix=pix.scaled(pix.width()*0.5,pix.height()*0.5);
    painter.drawPixmap(10,30,pix);
}

MainScene::~MainScene()
{
    delete ui;
}
