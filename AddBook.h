#pragma once
#include <QDialog>
#include <QLineEdit>
#include <QPushButton>
#include <QVBoxLayout>
#include <QMessageBox>


class AddBook : public QDialog
{
    Q_OBJECT

public:
    AddBook(QWidget* parent = nullptr);
    QString getTitle() const;
    QString getAuthor() const;
    QString getYear() const;
    ~AddBook();
private:
    QLineEdit* titleinput, * authorinput, * yearinput;
    QPushButton* add;
    QVBoxLayout* layout;
};

