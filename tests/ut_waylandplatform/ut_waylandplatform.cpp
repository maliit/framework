#include "ut_waylandplatform.h"

#include "waylandplatform.h"

#include <QWindow>

void Ut_WaylandPlatform::testEmptyRegionTakesNoInput()
{
    Maliit::WaylandPlatform platform;
    QWindow window;
    const QRegion keyboard(0, 533, 1280, 267);

    platform.setInputRegion(&window, keyboard);
    QCOMPARE(window.mask(), keyboard);
    QVERIFY(!window.flags().testFlag(Qt::WindowTransparentForInput));

    // A hidden keyboard sets an empty region. An empty mask would let the whole window take input.
    platform.setInputRegion(&window, QRegion());
    QVERIFY(window.flags().testFlag(Qt::WindowTransparentForInput));

    platform.setInputRegion(&window, keyboard);
    QCOMPARE(window.mask(), keyboard);
    QVERIFY(!window.flags().testFlag(Qt::WindowTransparentForInput));
}

QTEST_MAIN(Ut_WaylandPlatform)
