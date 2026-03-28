#ifndef MYCOIN_H
#define MYCOIN_H

#include <QPushButton>
#include <QTimer>

class MyCoin : public QPushButton
{
    Q_OBJECT
public:
    //explicit MyCoin(QWidget *parent = nullptr);

    //参数代表  传入的是金币路径 还是银币路径
    MyCoin(QString btnImg);

    //金币的属性
    int posX;   //x坐标位置
    int posY;   //y坐标位置
    bool flag;  //正反表示

    //改变标志的方法
    void changeFlag();
    QTimer * timer1;  //正面翻反面的定时器
    QTimer * timer2;  //反面翻正面的定时器

    //动画的图片数量
    int min=1;
    int max=8;

    //执行动画 标志
    bool isAnimation = false;

    //重写 按下
    void mousePressEvent(QMouseEvent *e);

    //判断是否胜利
    bool isWin=false;

    //禁用按钮
    bool disable = false;

signals:
};

#endif // MYCOIN_H
