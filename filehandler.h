#ifndef FILEHANDLER_H
#define FILEHANDLER_H

#include <QObject>
#include <QString>

class FileHandler : public QObject
{
    Q_OBJECT
public:
    explicit FileHandler(QObject *parent = nullptr);

    Q_INVOKABLE QString readFile(const QString &filePath);
    Q_INVOKABLE bool writeFile(const QString &filePath, const QString &text);
};

#endif // FILEHANDLER_H
