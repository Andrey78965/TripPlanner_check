#pragma once

#include <QObject>

class TestEvent : public QObject
{
    Q_OBJECT

private slots:
    void testValidForm();
    void testEmptyName();
    void testInvalidCoordinates();
    void testTimeOrder();
    void testDurationTooShort();
    void testDurationExceedsTime();
    void testEndDateBeforeStartDate();
    void testDatesOutOfTripRange();
};