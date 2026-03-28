/********************************************************************************
** Form generated from reading UI file 'mainscene.ui'
**
** Created by: Qt User Interface Compiler version 6.10.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINSCENE_H
#define UI_MAINSCENE_H

#include <QtCore/QVariant>
#include <QtGui/QAction>
#include <QtWidgets/QApplication>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenu>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainScene
{
public:
    QAction *actionquit;
    QAction *actionmusic;
    QWidget *centralwidget;
    QMenuBar *menubar;
    QMenu *menutool;

    void setupUi(QMainWindow *MainScene)
    {
        if (MainScene->objectName().isEmpty())
            MainScene->setObjectName("MainScene");
        MainScene->resize(320, 588);
        MainScene->setMinimumSize(QSize(320, 588));
        MainScene->setMaximumSize(QSize(320, 588));
        actionquit = new QAction(MainScene);
        actionquit->setObjectName("actionquit");
        actionmusic = new QAction(MainScene);
        actionmusic->setObjectName("actionmusic");
        actionmusic->setCheckable(false);
        centralwidget = new QWidget(MainScene);
        centralwidget->setObjectName("centralwidget");
        MainScene->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainScene);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 320, 18));
        menutool = new QMenu(menubar);
        menutool->setObjectName("menutool");
        menutool->setCursor(QCursor(Qt::CursorShape::ArrowCursor));
        menutool->setAutoFillBackground(false);
        menutool->setStyleSheet(QString::fromUtf8(""));
        menutool->setToolTipsVisible(false);
        MainScene->setMenuBar(menubar);

        menubar->addAction(menutool->menuAction());
        menutool->addAction(actionmusic);
        menutool->addSeparator();
        menutool->addAction(actionquit);

        retranslateUi(MainScene);

        QMetaObject::connectSlotsByName(MainScene);
    } // setupUi

    void retranslateUi(QMainWindow *MainScene)
    {
        MainScene->setWindowTitle(QCoreApplication::translate("MainScene", "MainScene", nullptr));
        actionquit->setText(QCoreApplication::translate("MainScene", "\351\200\200\345\207\272", nullptr));
        actionmusic->setText(QCoreApplication::translate("MainScene", "\351\237\263\344\271\220", nullptr));
        menutool->setTitle(QCoreApplication::translate("MainScene", "\350\256\276\347\275\256", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainScene: public Ui_MainScene {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINSCENE_H
