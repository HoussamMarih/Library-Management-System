#include "Login.h"
#include "Manager.h"


Login::Login(QWidget *parent)
    : QWidget(parent)
{
    setWindowTitle("Library Management System");
    setWindowIcon(QIcon("logo.png"));
    resize(500, 600);
    setStyleSheet(
        "QLineEdit {width:200px; height: 30px; padding: 5px; border-radius: 8px; border: 1px solid gray; font-size:18px; }"
        "QLabel {font-size:18px;}"
    );

    mainlayout = new QVBoxLayout(this);

    logo = new QLabel();
    logo->setPixmap(QPixmap("logo.png").scaled(120, 120));
    logo->setStyleSheet("margin:0;padding:0;");
    mainlayout->addWidget(logo, 0, Qt::AlignCenter);

    title = new QLabel("Library Login");
    title->setAlignment(Qt::AlignCenter);
    title->setStyleSheet("font-size: 30px; font-weight: bold; margin-bottom: 20px;");
    mainlayout->addWidget(title);

    row1 = new QHBoxLayout();
    login = new QLabel("Login :      ");
    logininput = new QLineEdit();
    row1->addWidget(login);
    row1->addWidget(logininput);

    mainlayout->addLayout(row1);
    mainlayout->addSpacing(30);

    row2 = new QHBoxLayout();
    password = new QLabel("Password :");
    passwordinput = new QLineEdit();
    passwordinput->setEchoMode(QLineEdit::Password);
    row2->addWidget(password);
    row2->addWidget(passwordinput);

    mainlayout->addLayout(row2);
    mainlayout->addSpacing(40);

    row3 = new QHBoxLayout();
    loginbutton = new QPushButton("Login");
    loginbutton->setStyleSheet("QPushButton { background-color: #2f80ed; color: white; height: 35px; border-radius: 10px;font-size:18px;padding:5px;}"
        "QPushButton:hover { background-color: #1c5fb8; }");
    row3->addWidget(loginbutton);

    mainlayout->addLayout(row3);
    mainlayout->addSpacing(80);


    connect(loginbutton, &QPushButton::clicked, this, &Login::handlelogin);
}



void Login::handlelogin()
{
    QString log = logininput->text();
    QString pass = passwordinput->text();

    Manager admin("admin","123");

    if (admin.authenticate(log, pass)) {
        dashboard = new Dashboard();
        dashboard->show();
        this->hide();
    }
    else {
        QMessageBox::warning(this, "Input Error", "Login or Password incorrect.");
    }
}

Login::~Login()
{
    delete login, password, logininput, passwordinput;
    delete loginbutton;
    delete logo, title;
    delete dashboard;
    delete row1, row2, row3;
    delete mainlayout;
}