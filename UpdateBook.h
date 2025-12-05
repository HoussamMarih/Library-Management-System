#pragma once
#include <QDialog>
#include <QLineEdit>
#include <QPushButton>
#include <QVBoxLayout>
#include <QMessageBox>


class UpdateBook : public QDialog
{
    Q_OBJECT

public:
    UpdateBook(QWidget* parent = nullptr);
    QString getnewTitle() const;
    QString getnewAuthor() const;
    QString getnewYear() const;
    QString getId() const;
    ~UpdateBook();
private:
    QLineEdit * idinput ,* titleinput, * authorinput, * yearinput;
    QPushButton* save;
    QVBoxLayout* layout;
};