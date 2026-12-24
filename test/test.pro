# test/test.pro

# 1. Это самостоятельное приложение (тестовый исполняемый файл),
#    а не библиотека и не subdirs.
TEMPLATE = app

# 2. Имя итогового исполняемого файла тестов.
TARGET = TripPlannerTests

# 3. Подключаем модуль Qt Test и модули, которые использует ваш проект.
QT += widgets webenginewidgets webchannel testlib
QT += core gui widgets   # перечислите здесь те же модули, что и в app/app.pro

# 4. Включаем поддержку тестового сценария.
#    qmake добавит цель "check" в Makefile для запуска тестов.
CONFIG += testcase

# 5. (Опционально) Для удобного вывода в консоль.
CONFIG += console
CONFIG -= app_bundle

# 6. Путь к заголовочным файлам основного приложения.
#    Путь относительный: из папки test/ поднимаемся на уровень вверх (..) и заходим в app/.
#PWD = Present Working Directory (текущая рабочая директория
#$$ - значит подставить значение переменной
INCLUDEPATH += $$PWD/../app

# 7. Файлы самого теста (ваши тестовые классы).
SOURCES += \
    test_event.cpp \
    test_main.cpp \
    test_main.cpp \
    test_triputils.cpp \
    test_event.cpp \
    $$PWD/../app/trip_utils.cpp \
    $$PWD/../app/event.cpp

HEADERS += \
    test_event.h \
    test_triputils.h \
    test_event.h \
    $$PWD/../app/trip_utils.h \
    $$PWD/../app/event.h

FORMS += \
    $$PWD/../app/event.ui

RESOURCES += \
    $$PWD/../app/resources.qrc

