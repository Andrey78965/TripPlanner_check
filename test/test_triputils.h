#pragma once

#include <QObject>

class TestTripUtils : public QObject
{
    Q_OBJECT

private slots:
    void testCalculateTotalCost();
    void testInvalidInput();
};