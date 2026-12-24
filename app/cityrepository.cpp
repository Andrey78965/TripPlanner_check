#include "cityrepository.h"
#include <QFile>
#include <QJsonDocument>
#include <QJsonArray>
#include <QJsonObject>
#include <QDebug>

bool CityRepository::loadFromYandexFile(const QString& path) {
    QFile file(path);
    if (!file.open(QIODevice::ReadOnly)) {
        qWarning() << "Не удалось открыть" << path << file.errorString();
        return false;
    }

    QJsonParseError err{};
    QJsonDocument doc = QJsonDocument::fromJson(file.readAll(), &err);
    if (err.error != QJsonParseError::NoError || !doc.isArray()) {
        qWarning() << "Ошибка JSON:" << err.errorString();
        return false;
    }

    const QJsonArray arr = doc.array();
    y_cities.clear();
    y_cities.reserve(arr.size());

    for (const QJsonValue& v : arr) {
        const QJsonObject o = v.toObject();
        if (o.value("country").toString() != "Россия") continue;
        Yandex_struct c;
        c.id          = o.value("id").toString();
        c.title       = o.value("title").toString();
        c.region      = o.value("region").toString();
        c.country     = o.value("country").toString();
        c.yandexCode  = o.value("yandex_code").toString();

        if (o.contains("lat") && o.value("lat").isDouble() &&
            o.contains("lon") && o.value("lon").isDouble()) {
            c.lat = o.value("lat").toDouble();
            c.lon = o.value("lon").toDouble();
            c.hasCoords = true;
        }

        const QJsonArray codes = o.value("station_codes").toArray();
        for (const QJsonValue& code : codes)
            c.stationCodes.append(code.toString());

        y_cities.push_back(std::move(c));
    }

    qDebug() << "Загружено городов:" << y_cities.size();
    return !y_cities.isEmpty();
}

bool CityRepository::loadFromGlobalFile(const QString& path) {
    QFile file(path);
    if (!file.open(QIODevice::ReadOnly)) {
        qWarning() << "Не удалось открыть" << path << file.errorString();
        return false;
    }

    QJsonParseError err{};
    QJsonDocument doc = QJsonDocument::fromJson(file.readAll(), &err);
    if (err.error != QJsonParseError::NoError || !doc.isArray()) {
        qWarning() << "Ошибка JSON:" << err.errorString();
        return false;
    }

    const QJsonArray arr = doc.array();
    g_cities.clear();
    g_cities.reserve(arr.size());

    for (const QJsonValue& v : arr) {
        const QJsonObject o = v.toObject();
        Global_struct c;
        c.id          = o.value("id").toString();
        c.title       = o.value("title").toString();
        c.region      = o.value("region").toString();
        c.population  = o.value("population").toInt();


        g_cities.push_back(std::move(c));
    }

    qDebug() << "Загружено городов:" << g_cities.size();
    return !y_cities.isEmpty();
}