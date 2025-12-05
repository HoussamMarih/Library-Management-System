#pragma once
#include <QString>
#include <QFile>
#include <QTextStream>

class Book
{
private:
    int id;
    QString title;
    QString author;
    int year;
public:
    Book(QString t = "", QString a = "", int y = 0 );
    QString getTitle();
    QString getAuthor();
    int getYear();
    int getId();
};

