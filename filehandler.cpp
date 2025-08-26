#include "filehandler.h"
#include <QFile>
#include <QTextStream>
#include <QDebug>
#include <QUrl>

FileHandler::FileHandler(QObject *parent)
    : QObject(parent)
{
}

QString FileHandler::readFile(const QString &filePath)
{
    QString localPath = QUrl(filePath).toLocalFile();   // ✅ convert to native path
    QFile file(localPath);
    if (!file.open(QIODevice::ReadOnly | QIODevice::Text)) {
        qDebug() << "Failed to open file for reading:" << localPath;
        return "Error: Cannot open file!";
    }

    QTextStream in(&file);
    return in.readAll();
}

bool FileHandler::writeFile(const QString &filePath, const QString &text)
{
    QString localPath = QUrl(filePath).toLocalFile();   // ✅ convert to native path
    QFile file(localPath);
    if (!file.open(QIODevice::WriteOnly | QIODevice::Text)) {
        qDebug() << "Failed to open file for writing:" << localPath;
        return false;
    }

    QTextStream out(&file);
    out << text;
    return true;
}
