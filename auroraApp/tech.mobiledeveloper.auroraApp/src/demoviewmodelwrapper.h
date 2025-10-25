#ifndef DEMOVIEWMODELWRAPPER_H
#define DEMOVIEWMODELWRAPPER_H

#include <QObject>

class DemoViewModelWrapper : public QObject
{
    Q_OBJECT
public:
    explicit DemoViewModelWrapper(QObject *parent = nullptr);

signals:
};

#endif // DEMOVIEWMODELWRAPPER_H
