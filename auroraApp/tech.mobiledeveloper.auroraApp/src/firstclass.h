#ifndef FIRSTCLASS_H
#define FIRSTCLASS_H

#include <QObject>
#include <Demo.hpp>

class FirstClass : public QObject
{
    Q_OBJECT
    Q_PROPERTY(int counter READ getCounterValue NOTIFY counterChanged)

public:
    explicit FirstClass(QObject *parent = nullptr);

    int getCounterValue() const;

    Q_INVOKABLE void increase();
    Q_INVOKABLE void decrease();

signals:
    void counterChanged();

private:
    tech::mobiledeveloper::crossconfcounter::Demo m_demo;
};

#endif // FIRSTCLASS_H
