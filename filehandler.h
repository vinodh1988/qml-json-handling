#pragma once

#include <QObject>
#include <QVariantMap>

class FileHandler : public QObject {
    Q_OBJECT
public:
    explicit FileHandler(QObject *parent = nullptr);

    Q_INVOKABLE QVariantMap loadJson(const QString &filePath);
};
