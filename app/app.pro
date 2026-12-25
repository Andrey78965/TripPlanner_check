TARGET = TripPlanner

QT += widgets
QT += webenginewidgets
QT += webchannel

CONFIG += c++17

# You can make your code fail to compile if it uses deprecated APIs.
# In order to do so, uncomment the following line.
#DEFINES += QT_DISABLE_DEPRECATED_BEFORE=0x060000    # disables all the APIs deprecated before Qt 6.0.0

SOURCES += \
    choose_date.cpp \
    city.cpp \
    citycontrol.cpp \
    cityrepository.cpp \
    event.cpp \
    main.cpp \
    mainwindow.cpp \
    scroll_widget.cpp \
    time_label.cpp \
    trip_utils.cpp

HEADERS += \
    choose_date.h \
    city.h \
    citycontrol.h \
    cityrepository.h \
    event.h \
    mainwindow.h \
    scroll_widget.h \
    time_label.h \
    trip_utils.h \
    cityStruct.h

FORMS += \
    trip_planner.ui \
    city.ui \
    event.ui \
    scroll_widget.ui \
    choose_date.ui \
    time_label.ui \
    scroll_widget1.ui





# Default rules for deployment.
qnx: target.path = /tmp/$${TARGET}/bin
else: unix:!android: target.path = /opt/$${TARGET}/bin
!isEmpty(target.path): INSTALLS += target

RESOURCES += \
    resources.qrc \



