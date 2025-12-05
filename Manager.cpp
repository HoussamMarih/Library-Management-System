#include "Manager.h"

Manager::Manager(QString l, QString p):login(l),password(p)
{
}

bool Manager::authenticate(QString l, QString p) const
{
    return login == l && password == p;
}

void Manager::addBook(Book& b)
{
    QFile file("books.csv");

    file.open(QIODevice::Append | QIODevice::Text);

    QTextStream out(&file);
    out << b.getId() << "," << b.getTitle() << "," << b.getAuthor() << "," << b.getYear() << "\n";

    file.close();
}

void Manager::removeBook(int id)
{
    QFile file("books.csv");

    file.open(QIODevice::ReadOnly | QIODevice::Text);

    QStringList lines;
    QTextStream in(&file);

    QString header = in.readLine();
    lines.append(header);

    while (!in.atEnd()) {
        QString line = in.readLine();
        if (!line.trimmed().isEmpty())
            lines.append(line);
    }

    file.close();

    file.open(QIODevice::WriteOnly | QIODevice::Text | QIODevice::Truncate);

    QTextStream out(&file);

    for (const QString& line : lines) {
        QStringList parts = line.split(",");

        if (parts.size() == 0) continue;

        int currentId = parts[0].toInt();

        if (currentId == id)
            continue;

        out << line << "\n";
    }

    file.close();
}

void Manager::updateBook(int id, QString newTitle, QString newAuthor , QString newYear)
{
    QFile file("books.csv");

    file.open(QFile::ReadOnly);

    QStringList lines;
    QTextStream in(&file);


    while (!in.atEnd()) {
        QString line = in.readLine();
        QStringList parts = line.split(",");
        if (parts[0].toInt() == id) {
            parts[1] = newTitle;
            parts[2] = newAuthor;
            parts[3] = newYear;
            line = parts.join(",");
        }

        if (!line.trimmed().isEmpty())
            lines.append(line);
    }

    file.close();

    file.open(QIODevice::WriteOnly | QIODevice::Text | QIODevice::Truncate);

    QTextStream out(&file);

    for (const QString& line : lines) {
        
        out << line << "\n";
    }
    file.close();
}
