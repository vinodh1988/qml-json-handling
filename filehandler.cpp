#include "filehandler.h"
#include <QFile>
#include <QJsonDocument>
#include <QJsonObject>
#include <QDebug>

FileHandler::FileHandler(QObject *parent) : QObject(parent) {}

QVariantMap FileHandler::loadJson(const QString &filePath) {
    QFile file(filePath);
    QVariantMap result;

    if (!file.open(QIODevice::ReadOnly)) {
        qWarning() << "Failed to open file:" << filePath;
        return result;
    }

    QByteArray data = file.readAll();
    file.close();

    QJsonParseError error;
    QJsonDocument doc = QJsonDocument::fromJson(data, &error);

    if (error.error != QJsonParseError::NoError) {
        qWarning() << "JSON parse error:" << error.errorString();
        return result;
    }

    if (doc.isObject()) {
        result = doc.object().toVariantMap();
    }

    return result;
}
