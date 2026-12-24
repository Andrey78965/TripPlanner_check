#include <QApplication>
#include <QtTest>

#include "test_triputils.h"
#include "test_event.h"

int main(int argc, char *argv[])
{
    QCoreApplication::setAttribute(Qt::AA_ShareOpenGLContexts);
    QApplication app(argc, argv);

    int status = 0;

    TestTripUtils utils;
    status |= QTest::qExec(&utils, argc, argv);

    TestEvent eventTest;
    status |= QTest::qExec(&eventTest, argc, argv);

    return status;
}