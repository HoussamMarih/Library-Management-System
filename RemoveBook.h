#pragma once
#include <QDialog>
#include <QLineEdit>
#include <QPushButton>
#include <QVBoxLayout>
#include <QMessageBox>


class RemoveBook : public QDialog
{
    Q_OBJECT

public:
    RemoveBook(QWidget* parent = nullptr);
    QString getId() const;
    ~RemoveBook();
private:
    QLineEdit* idinput;
    QPushButton* remove;
    QVBoxLayout* layout;
};
