#pragma once
#include <QString>
#include <QWidget>
#include <QVBoxLayout>
#include <QHBoxlayout>
#include <QLabel>
#include <QLineEdit>
#include <QPushButton>
#include <QMessageBox>
#include "Dashboard.h"

class Login : public QWidget
{
    Q_OBJECT

public:
    Login(QWidget *parent = nullptr);
    ~Login();
    void handlelogin();
private:
    QVBoxLayout * mainlayout;
    QLabel* logo, * title;
    QHBoxLayout * row1, * row2, * row3;
    QLabel  * login, * password;
    QLineEdit  * logininput, * passwordinput;
    QPushButton* loginbutton;
    Dashboard* dashboard;
};

