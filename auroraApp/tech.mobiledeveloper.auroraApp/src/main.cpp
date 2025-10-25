#include <QtQuick>
#include <auroraapp.h>
#include <QDebug>

#include "firstclass.h"

int main(int argc, char *argv[])
{
    QScopedPointer<QGuiApplication> application(Aurora::Application::application(argc, argv));
    application->setOrganizationName(QStringLiteral("tech.mobiledeveloper"));
    application->setApplicationName(QStringLiteral("auroraApp"));

    qmlRegisterType<FirstClass>("FirstClass", 1, 0, "FirstClass");

    QScopedPointer<QQuickView> view(Aurora::Application::createView());
    view->setSource(Aurora::Application::pathTo(QStringLiteral("qml/auroraApp.qml")));
    view->show();

    return application->exec();
}
