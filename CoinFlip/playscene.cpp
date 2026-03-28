#include "playscene.h"
#include <QDebug>
#include <QMenuBar>
#include <QPainter>
#include <mypushbutton.h>
#include <QTimer>
#include <QLabel>
#include <mycoin.h>
#include <dataconfig.h>
#include <QPropertyAnimation>
#include <QSoundEffect>

// PlayScene::PlayScene(QWidget *parent)
//     : QMainWindow{parent}
// {}


PlayScene::PlayScene(int levelNum)
{
    QString str=QString("进入第%1关").arg(levelNum);
    qDebug()<<str;
    this->levelIndex=levelNum;

    //初始化游戏场景
    //设置固定大小
    this->setFixedSize(320,588);

    //设置图标
    this->setWindowIcon(QIcon(":/res/Coin0001.png"));
    this->setWindowTitle("翻金币场景");

    //创建菜单栏
    QMenuBar * bar=menuBar();
    setMenuBar(bar);

    //创建设置菜单
    QMenu * setMenu=bar->addMenu("设置");

    //创建退出 菜单项
    QAction * quitAction=setMenu->addAction("退出");

    //点击退出
    connect(quitAction,&QAction::triggered,[=](){
        this->close();
    });

    //选择返回按钮音效
    QSoundEffect * backSound = new QSoundEffect(this);
    backSound->setSource(QUrl::fromLocalFile(":/res/BackButtonSound.wav"));

    //返回按钮
    MyPushButton * backBtn=new MyPushButton(":/res/BackButton.png",":/res/BackButtonSelected.png");
    backBtn->setParent(this);
    backBtn->move(this->width()-backBtn->width(),this->height()-backBtn->height());

    connect(backBtn,&MyPushButton::clicked,[=](){
        qDebug()<<"返回了";
        //播放返回按钮音效
        backSound->play();

        this->playSceneBack();
    });

    //显示当前关卡
    QLabel * label=new QLabel(this);
    QFont font;
    font.setFamily("华文新魏");
    font.setPointSize(20);
    label->setFont(font);
    QString str2=QString("Level:%1").arg(this->levelIndex);
    label->setText(str2);
    label->setGeometry(QRect(30,this->height()-50,120,50));

    DataConfig config;
    //初始化每个关卡的二维数组
    for(int i=0;i<4;i++){
        for(int j=0;j<4;j++){
            this->gameArray[i][j]=config.mData[this->levelIndex][i][j];
        }
    }

    //翻硬币音效
    QSoundEffect * coinFilpSound = new QSoundEffect(this);
    coinFilpSound->setSource(QUrl::fromLocalFile(":/res/ConFlipSound.wav"));

    //关卡胜利音效
    QSoundEffect * levelWinSound = new QSoundEffect(this);
    levelWinSound->setSource(QUrl::fromLocalFile(":/res/LevelWinSound.wav"));

    //显示金币背景图案
    QString str3;
    for(int i=0;i<4;i++){
        for(int j=0;j<4;j++){
            //绘制背景图片
            QPixmap pix=QPixmap(":/res/BoardNode.png");
            QLabel * label=new QLabel(this);
            label->setGeometry(0,0,pix.width(),pix.height());
            label->setPixmap(pix);
            label->move(57+i*50,200+j*50);

            //胜利图片显示
            QLabel * winLabel=new QLabel(this);
            pix.load(":/res/LevelCompletedDialogBg.png");
            winLabel->setGeometry(0,0,pix.width(),pix.height());
            winLabel->setPixmap(pix);
            winLabel->move((this->width()-pix.width())*0.5,-pix.height());

            //创建金币
            if(gameArray[i][j]==1){
                str3=QString(":/res/Coin0001.png");
            }else{
                str3=QString(":/res/Coin0008.png");
            }
            MyCoin * coin=new MyCoin(str3);
            coin->setParent(this);
            coin->move(59+i*50,204+j*50);

            //给金币属性赋值
            coin->posX=i;
            coin->posY=j;
            coin->flag=gameArray[i][j]; //1 正面  0 反面

            //将金币放入到 金币的二维数组里 以便后期的维护
            coinBtn[i][j]=coin;

            //点击金币 进行翻转
            connect(coin,&MyCoin::clicked,[=](){
                //播放翻硬币音效
                coinFilpSound->play();
                coin->changeFlag();
                //动画时禁用其他按钮
                for(int x=0;x<4;x++){
                    for(int y=0;y<4;y++){
                        coinBtn[x][y]->disable=true;
                    }
                }
                this->gameArray[i][j]=this->gameArray[i][j]==0 ? 1 : 0;

                //翻转周围硬币
                //延时翻转
                QTimer::singleShot(200,this,[=](){
                    //翻转周围右侧金币
                    if(coin->posX+1<=3){
                        coinBtn[coin->posX+1][coin->posY]->changeFlag();
                        this->gameArray[coin->posX+1][coin->posY]=this->gameArray[coin->posX+1][coin->posY]==0 ? 1 : 0;
                    }
                    //翻转周围左侧金币
                    if(coin->posX-1>=0){
                        coinBtn[coin->posX-1][coin->posY]->changeFlag();
                        this->gameArray[coin->posX-1][coin->posY]=this->gameArray[coin->posX-1][coin->posY]==0 ? 1 : 0;
                    }
                    //翻转周围下侧金币
                    if(coin->posY+1<=3){
                        coinBtn[coin->posX][coin->posY+1]->changeFlag();
                        this->gameArray[coin->posX][coin->posY+1]=this->gameArray[coin->posX][coin->posY+1]==0 ? 1 : 0;
                    }
                    //翻转周围上侧金币
                    if(coin->posY-1>=0){
                        coinBtn[coin->posX][coin->posY-1]->changeFlag();
                        this->gameArray[coin->posX][coin->posY-1]=this->gameArray[coin->posX][coin->posY-1]==0 ? 1 : 0;
                    }

                    this->isWin=true;
                    for(int x=0;x<4;x++){
                        for(int y=0;y<4;y++){
                            //翻转完后解开按钮禁用
                            coinBtn[x][y]->disable=false;

                            if(coinBtn[x][y]->flag==false){
                                this->isWin=false;
                            }
                        }
                    }
                    if(this->isWin==true){
                        //播放关卡胜利音效
                        levelWinSound->play();

                        qDebug()<<"游戏胜利";
                        for(int x=0;x<4;x++){
                            for(int y=0;y<4;y++){
                                coinBtn[x][y]->isWin=true;
                            }
                        }
                        QPropertyAnimation * animation = new QPropertyAnimation(winLabel,"geometry");
                        animation->setDuration(1000);
                        //设置动画起始位置
                        animation->setStartValue(QRect(winLabel->x(),winLabel->y(),winLabel->width(),winLabel->height()));
                        animation->setEndValue(QRect(winLabel->x(),-winLabel->y(),winLabel->width(),winLabel->height()));
                        //设置弹跳曲线
                        animation->setEasingCurve(QEasingCurve::OutBounce);
                        //开始动画
                        animation->start();
                    }
                });
            });
        }
    }


}

void PlayScene::paintEvent(QPaintEvent *event)
{
    //创建背景
    QPainter painter(this);
    QPixmap pix;
    pix.load(":/res/PlayLevelSceneBg.png");
    painter.drawPixmap(0,0,this->width(),this->height(),pix);

    //设置标题
    pix.load(":/res/Title.png");
    pix=pix.scaled(pix.width()*0.5,pix.height()*0.5);
    painter.drawPixmap(10,30,pix);
}
