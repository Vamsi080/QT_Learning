#ifndef COLORHANDLER_H
#define COLORHANDLER_H

#include <QObject>
#include <QTimer>
#include <QStringList> =

class ColorHandler : public QObject
{
    Q_OBJECT
public:
    explicit ColorHandler(QObject *parent = nullptr) : QObject(parent) {
        QTimer *timer = new QTimer(this);
        connect(timer, &QTimer::timeout, this, &ColorHandler::changeColor);
        timer->start(1000);
    }

signals:
    void colorChanged(QString color);

private slots:
    void changeColor() {
        QStringList colors = {"red", "green", "blue", "yellow", "skyblue", "black", "purple"};
        static int index = 0;
        emit colorChanged(colors[index++ % 7]);
    }
};

#endif
