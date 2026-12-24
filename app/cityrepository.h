#pragma once
#include "cityStruct.h"
#include <QVector>



class CityRepository {
public:
    bool loadFromYandexFile(const QString& path = QStringLiteral(":/data/cities_index.json"));
    bool loadFromGlobalFile(const QString& path = QStringLiteral(":/data/sorted.json"));
    const QVector<Yandex_struct>& yandex() const { return y_cities; }
    const QVector<Global_struct>& global() const { return g_cities; }

private:
    QVector<Yandex_struct> y_cities;
    QVector<Global_struct> g_cities;
};