#ifndef UT_WAYLANDPLATFORM_H
#define UT_WAYLANDPLATFORM_H

#include <QtTest/QtTest>
#include <QObject>

class Ut_WaylandPlatform : public QObject
{
    Q_OBJECT

private Q_SLOTS:
    void testEmptyRegionTakesNoInput();
};

#endif
