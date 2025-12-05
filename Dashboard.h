#pragma once
#include <QString>
#include <QWidget>
#include <QVBoxLayout>
#include <QHBoxlayout>
#include <QLabel>
#include <QLineEdit>
#include <QPushButton>
#include <QTableWidget>
#include <QFile>
#include <QHeaderView>
#include "Manager.h"
#include "AddBook.h"
#include "RemoveBook.h"
#include "UpdateBook.h"

class Dashboard : public QWidget
{
    Q_OBJECT

public:
    Dashboard(QWidget* parent = nullptr);
    void displayBooks();
    void handleAdd();
    void handleRemove();
    void handleUpdate();
    ~Dashboard();
private:
    QHBoxLayout* mainlayout;
    QVBoxLayout* left,*right;
    QPushButton* addBook,* updateBook,* removeBook;
    QTableWidget* tableBooks;
    Manager manager;
};