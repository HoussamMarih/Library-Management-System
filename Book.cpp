#include "Book.h"


Book::Book(QString t, QString a, int y ) :title(t), author(a), year(y) {
    int max = 0;
    QFile file("books.csv");

    file.open(QIODevice::ReadOnly | QIODevice::Text);

    QTextStream in(&file);

    while (!in.atEnd()) {
        QString line = in.readLine();
        QStringList parts = line.split(",");
        if (max < parts[0].toInt()) {
            max = parts[0].toInt();
        }
    }
    file.close();
    id = max + 1;
}

QString Book::getTitle()
{
    return title;
}

QString Book::getAuthor()
{
    return author;
}

int Book::getYear()
{
    return year;
}

int Book::getId()
{
    return id;
}
