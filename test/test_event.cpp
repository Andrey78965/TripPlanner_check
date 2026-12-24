#include <QtTest>
#include <QLineEdit>
#include <QComboBox>
#include <QTimeEdit>
#include <QDateEdit>
#include <QSpinBox>
#include <QLabel>

#include "test_event.h"
#include "event.h"

namespace {

struct Fixture {
    QVBoxLayout *layout = nullptr;
    QVariantMap trip;
    QString city = "Москва";
    std::vector<QDate> tripDate = {
        QDate(2026, 6, 1),
        QDate(2026, 6, 10)
    };
};

// Заполняет форму корректными значениями.
// type index = 1 (DayFix) включает проверку end_time и расчёт minutesDiff.
void fillValid(Event &ev)
{
    auto *type = ev.findChild<QComboBox*>("type");
    QVERIFY(type);
    type->setCurrentIndex(0);
    type->setCurrentIndex(1); // чтобы сработал onComboBoxIndexChanged

    ev.findChild<QLineEdit*>("name")->setText("Посещение музея");
    ev.findChild<QLineEdit*>("coordinates")->setText("55.970801, 37.161040");

    ev.findChild<QTimeEdit*>("start_time")->setTime(QTime(9, 0));
    ev.findChild<QTimeEdit*>("end_time")->setTime(QTime(11, 0)); // 120 минут

    ev.findChild<QSpinBox*>("duration_h")->setValue(1);
    ev.findChild<QSpinBox*>("duration_min")->setValue(30);       // 90 минут

    ev.findChild<QDateEdit*>("start_date")->setDate(QDate(2026, 6, 2));
    ev.findChild<QDateEdit*>("end_date")->setDate(QDate(2026, 6, 2));
}

bool errorVisible(Event &ev, const char *name)
{
    auto *w = ev.findChild<QWidget*>(name);
    // Event не показан, поэтому isVisible() всегда false.
    // setVisible(false) -> isHidden() == true
    // setVisible(true)  -> isHidden() == false
    return w && !w->isHidden();
}

} // namespace

void TestEvent::testValidForm()
{
    Fixture f;
    Event ev(f.layout, f.trip, f.city, f.tripDate);
    fillValid(ev);

    QVERIFY(ev.validateForm());
}

void TestEvent::testEmptyName()
{
    Fixture f;
    Event ev(f.layout, f.trip, f.city, f.tripDate);
    fillValid(ev);

    ev.findChild<QLineEdit*>("name")->setText("");

    QVERIFY(!ev.validateForm());
}

void TestEvent::testInvalidCoordinates()
{
    Fixture f;
    Event ev(f.layout, f.trip, f.city, f.tripDate);
    fillValid(ev);

    ev.findChild<QLineEdit*>("coordinates")->setText("55.97,abc");

    QVERIFY(!ev.validateForm());
    QVERIFY(errorVisible(ev, "coordinates_error"));
}

void TestEvent::testTimeOrder()
{
    Fixture f;
    Event ev(f.layout, f.trip, f.city, f.tripDate);
    fillValid(ev);

    ev.findChild<QTimeEdit*>("end_time")->setTime(QTime(8, 0)); // раньше start_time (9:00)

    QVERIFY(!ev.validateForm());
    QVERIFY(errorVisible(ev, "time_error"));
}

void TestEvent::testDurationTooShort()
{
    Fixture f;
    Event ev(f.layout, f.trip, f.city, f.tripDate);
    fillValid(ev);

    ev.findChild<QSpinBox*>("duration_h")->setValue(0);
    ev.findChild<QSpinBox*>("duration_min")->setValue(0);

    QVERIFY(!ev.validateForm());
    QVERIFY(errorVisible(ev, "duration_error"));
}

void TestEvent::testDurationExceedsTime()
{
    Fixture f;
    Event ev(f.layout, f.trip, f.city, f.tripDate);
    fillValid(ev);

    // Окно 09:00–11:00 = 120 минут, ставим 3 часа = 180 минут
    ev.findChild<QSpinBox*>("duration_h")->setValue(3);
    ev.findChild<QSpinBox*>("duration_min")->setValue(0);

    QVERIFY(!ev.validateForm());
    QVERIFY(errorVisible(ev, "duration_error"));
}

void TestEvent::testEndDateBeforeStartDate()
{
    Fixture f;
    Event ev(f.layout, f.trip, f.city, f.tripDate);
    fillValid(ev);

    ev.findChild<QDateEdit*>("start_date")->setDate(QDate(2026, 6, 5));
    ev.findChild<QDateEdit*>("end_date")->setDate(QDate(2026, 6, 3));

    QVERIFY(!ev.validateForm());
    QVERIFY(errorVisible(ev, "startDate_error"));
}

void TestEvent::testDatesOutOfTripRange()
{
    Fixture f;
    Event ev(f.layout, f.trip, f.city, f.tripDate);
    fillValid(ev);

    // Дата начала раньше начала поездки (01.06.2026)
    ev.findChild<QDateEdit*>("start_date")->setDate(QDate(2026, 5, 30));

    QVERIFY(!ev.validateForm());
    QVERIFY(errorVisible(ev, "startDate_error"));

    // Вернём корректную start_date и проверим end_date вне периода
    ev.findChild<QDateEdit*>("start_date")->setDate(QDate(2026, 6, 2));
    ev.findChild<QDateEdit*>("end_date")->setDate(QDate(2026, 6, 20));

    QVERIFY(!ev.validateForm());
    QVERIFY(errorVisible(ev, "endDate_error"));
}