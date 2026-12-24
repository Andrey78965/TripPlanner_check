#include <QtTest>
#include "test_triputils.h"
#include "trip_utils.h"

void TestTripUtils::testCalculateTotalCost()
{
    QCOMPARE(TripUtils::calculateTotalCost(3, 1000), 3000);
    QCOMPARE(TripUtils::calculateTotalCost(0, 1000), 0);
}

void TestTripUtils::testInvalidInput()
{
    QCOMPARE(TripUtils::calculateTotalCost(-2, 500), 0);
    QCOMPARE(TripUtils::calculateTotalCost(2, -10), 0);
}


