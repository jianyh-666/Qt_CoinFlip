#ifndef PLAYSCENE_H
#define PLAYSCENE_H

#include <QMainWindow>
#include <QPaintEvent>
#include <mycoin.h>

class PlayScene : public QMainWindow
{
    Q_OBJECT
public:
    //explicit PlayScene(QWidget *parent = nullptr);
    PlayScene(int levelNum);

    int levelIndex; //内部成员属性 记录所选关卡

    //绘制关卡背景图事件 重写paintEvent事件
    void paintEvent(QPaintEvent *event);

    //二维数组  维护每关的具体数据
    int gameArray[4][4];

    MyCoin * coinBtn[4][4];

    //判断是否胜利
    bool isWin;

signals:
    //写一个自定义信号，告诉选择场景 点击了返回
    void playSceneBack();
};

#endif // PLAYSCENE_H
