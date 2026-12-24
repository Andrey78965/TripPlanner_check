// city.h
#pragma once
#include <QString>
#include <QStringList>

struct Yandex_struct {
    QString id;
    QString title;
    QString region;
    QString country;
    QString yandexCode;
    double lat = 0.0;
    double lon = 0.0;
    bool hasCoords = false;
    QStringList stationCodes;
};

struct Global_struct {
    QString id;
    QString title;
    QString region;
    int population;
};
