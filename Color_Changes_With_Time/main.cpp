#include <QGuiApplication>
#include <QQmlApplicationEngine>
#include <QQmlContext>
#include "colorhandler.h"

int main(int argc, char *argv[])
{
    QGuiApplication app(argc, argv);
   ColorHandler handler;

    QQmlApplicationEngine engine;
    engine.rootContext()->setContextProperty("handler", &handler);
    const QUrl url(QStringLiteral("qrc:/Testing/main.qml"));
    QObject::connect(
        &engine,
        &QQmlApplicationEngine::objectCreated,
        &app,
        [url](QObject *obj, const QUrl &objUrl) {
            if (!obj && url == objUrl)
                QCoreApplication::exit(-1);
        },
        Qt::QueuedConnection);
    engine.load(url);

    return app.exec();
}
