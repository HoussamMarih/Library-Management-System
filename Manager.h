#pragma once
#include <iostream>
using namespace std;
#include "Book.h"
#include <QString>
#include <QFile>
#include <QTextStream>

class Manager
{
private:
    QString login;
    QString password;
public:
    Manager(QString l = "", QString p = "");
    bool authenticate(QString l, QString p) const;
    
    void addBook(Book& b);
    void removeBook(int id);
    void updateBook(int id, QString newTitle, QString newAuthor, QString newYear);
};

