#include "dataconfig.h"

DataConfig::DataConfig(QObject *parent)
    : QObject{parent}
{
    QVector<QVector<int>> v;
    int array[4][4]={
        {1,1,1,1},
        {1,1,0,1},
        {1,0,0,0},
        {1,1,0,1}
    };
    for(int i=0;i<4;i++){
        QVector<int> v1;
        for(int j=0;j<4;j++){
            v1.push_back(array[i][j]);
        }
        v.push_back(v1);
    }
    mData.insert(1,v);

    QVector<QVector<int>> v2;
    int array2[4][4]={
        {1,0,1,1},
        {0,0,1,1},
        {1,1,0,0},
        {1,1,0,1}
    };
    for(int i=0;i<4;i++){
        QVector<int> v1;
        for(int j=0;j<4;j++){
            v1.push_back(array2[i][j]);
        }
        v2.push_back(v1);
    }
    mData.insert(2,v2);

    QVector<QVector<int>> v3;
    int array3[4][4]={
        {0,0,0,0},
        {0,1,1,0},
        {0,1,1,0},
        {0,0,0,0}
    };
    for(int i=0;i<4;i++){
        QVector<int> v1;
        for(int j=0;j<4;j++){
            v1.push_back(array3[i][j]);
        }
        v3.push_back(v1);
    }
    mData.insert(3,v3);

    QVector<QVector<int>> v4;
    int array4[4][4]={
        {1,1,1,1},
        {1,1,0,1},
        {1,0,0,0},
        {1,1,0,1}
    };
    for(int i=0;i<4;i++){
        QVector<int> v1;
        for(int j=0;j<4;j++){
            v1.push_back(array4[i][j]);
        }
        v4.push_back(v1);
    }
    mData.insert(4,v4);

    QVector<QVector<int>> v5;
    int array5[4][4]={
        {1,1,1,1},
        {1,1,0,1},
        {1,0,0,0},
        {1,1,0,1}
    };
    for(int i=0;i<4;i++){
        QVector<int> v1;
        for(int j=0;j<4;j++){
            v1.push_back(array5[i][j]);
        }
        v5.push_back(v1);
    }
    mData.insert(5,v5);

    QVector<QVector<int>> v6;
    int array6[4][4]={
        {1,1,1,1},
        {1,1,0,1},
        {1,0,0,0},
        {1,1,0,1}
    };
    for(int i=0;i<4;i++){
        QVector<int> v1;
        for(int j=0;j<4;j++){
            v1.push_back(array6[i][j]);
        }
        v6.push_back(v1);
    }
    mData.insert(6,v6);

    QVector<QVector<int>> v7;
    int array7[4][4]={
        {1,1,1,1},
        {1,1,0,1},
        {1,0,0,0},
        {1,1,0,1}
    };
    for(int i=0;i<4;i++){
        QVector<int> v1;
        for(int j=0;j<4;j++){
            v1.push_back(array7[i][j]);
        }
        v7.push_back(v1);
    }
    mData.insert(7,v7);

    QVector<QVector<int>> v8;
    int array8[4][4]={
        {1,1,1,1},
        {1,1,0,1},
        {1,0,0,0},
        {1,1,0,1}
    };
    for(int i=0;i<4;i++){
        QVector<int> v1;
        for(int j=0;j<4;j++){
            v1.push_back(array8[i][j]);
        }
        v8.push_back(v1);
    }
    mData.insert(8,v8);

    QVector<QVector<int>> v9;
    int array9[4][4]={
        {1,1,1,1},
        {1,1,0,1},
        {1,0,0,0},
        {1,1,0,1}
    };
    for(int i=0;i<4;i++){
        QVector<int> v1;
        for(int j=0;j<4;j++){
            v1.push_back(array9[i][j]);
        }
        v9.push_back(v1);
    }
    mData.insert(9,v9);

    QVector<QVector<int>> v10;
    int array10[4][4]={
        {1,1,1,1},
        {1,1,0,1},
        {1,0,0,0},
        {1,1,0,1}
    };
    for(int i=0;i<4;i++){
        QVector<int> v1;
        for(int j=0;j<4;j++){
            v1.push_back(array10[i][j]);
        }
        v10.push_back(v1);
    }
    mData.insert(10,v10);

    QVector<QVector<int>> v11;
    int array11[4][4]={
        {1,1,1,1},
        {1,1,0,1},
        {1,0,0,0},
        {1,1,0,1}
    };
    for(int i=0;i<4;i++){
        QVector<int> v1;
        for(int j=0;j<4;j++){
            v1.push_back(array11[i][j]);
        }
        v11.push_back(v1);
    }
    mData.insert(11,v11);

    QVector<QVector<int>> v12;
    int array12[4][4]={
        {1,1,1,1},
        {1,1,0,1},
        {1,0,0,0},
        {1,1,0,1}
    };
    for(int i=0;i<4;i++){
        QVector<int> v1;
        for(int j=0;j<4;j++){
            v1.push_back(array12[i][j]);
        }
        v12.push_back(v1);
    }
    mData.insert(12,v12);

    QVector<QVector<int>> v13;
    int array13[4][4]={
        {1,1,1,1},
        {1,1,0,1},
        {1,0,0,0},
        {1,1,0,1}
    };
    for(int i=0;i<4;i++){
        QVector<int> v1;
        for(int j=0;j<4;j++){
            v1.push_back(array13[i][j]);
        }
        v13.push_back(v1);
    }
    mData.insert(13,v13);

    // QVector<QVector<int>> v14;
    // int array14[4][4]={
    //     {1,1,1,1},
    //     {1,1,0,1},
    //     {1,0,0,0},
    //     {1,1,0,1}
    // };
    // for(int i=0;i<4;i++){
    //     QVector<int> v1;
    //     for(int j=0;j<4;j++){
    //         v1.push_back(array14[i][j]);
    //     }
    //     v.push_back(v1);
    // }
    // mData.insert(1,v);

    QVector<QVector<int>> v14;
    int array14[4][4]={
        {1,1,1,1},
        {1,1,0,1},
        {1,0,0,0},
        {1,1,0,1}
    };
    for(int i=0;i<4;i++){
        QVector<int> v1;
        for(int j=0;j<4;j++){
            v1.push_back(array14[i][j]);
        }
        v14.push_back(v1);
    }
    mData.insert(14,v14);

    QVector<QVector<int>> v15;
    int array15[4][4]={
        {1,1,1,1},
        {1,1,0,1},
        {1,0,0,0},
        {1,1,0,1}
    };
    for(int i=0;i<4;i++){
        QVector<int> v1;
        for(int j=0;j<4;j++){
            v1.push_back(array15[i][j]);
        }
        v15.push_back(v1);
    }
    mData.insert(15,v15);

    QVector<QVector<int>> v16;
    int array16[4][4]={
        {1,1,1,1},
        {1,1,0,1},
        {1,0,0,0},
        {1,1,0,1}
    };
    for(int i=0;i<4;i++){
        QVector<int> v1;
        for(int j=0;j<4;j++){
            v1.push_back(array16[i][j]);
        }
        v16.push_back(v1);
    }
    mData.insert(16,v16);

    QVector<QVector<int>> v17;
    int array17[4][4]={
        {1,1,1,1},
        {1,1,0,1},
        {1,0,0,0},
        {1,1,0,1}
    };
    for(int i=0;i<4;i++){
        QVector<int> v1;
        for(int j=0;j<4;j++){
            v1.push_back(array17[i][j]);
        }
        v17.push_back(v1);
    }
    mData.insert(17,v17);

    QVector<QVector<int>> v18;
    int array18[4][4]={
        {1,1,1,1},
        {1,1,0,1},
        {1,0,0,0},
        {1,1,0,1}
    };
    for(int i=0;i<4;i++){
        QVector<int> v1;
        for(int j=0;j<4;j++){
            v1.push_back(array18[i][j]);
        }
        v18.push_back(v1);
    }
    mData.insert(18,v18);

    QVector<QVector<int>> v19;
    int array19[4][4]={
        {1,1,1,1},
        {1,1,0,1},
        {1,0,0,0},
        {1,1,0,1}
    };
    for(int i=0;i<4;i++){
        QVector<int> v1;
        for(int j=0;j<4;j++){
            v1.push_back(array19[i][j]);
        }
        v19.push_back(v1);
    }
    mData.insert(19,v19);

    QVector<QVector<int>> v20;
    int array20[4][4]={
        {0,0,0,0},
        {0,0,0,0},
        {0,0,0,0},
        {0,0,0,0}
    };
    for(int i=0;i<4;i++){
        QVector<int> v1;
        for(int j=0;j<4;j++){
            v1.push_back(array20[i][j]);
        }
        v20.push_back(v1);
    }
    mData.insert(20,v20);
}
