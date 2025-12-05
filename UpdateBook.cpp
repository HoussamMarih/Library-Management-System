#include "UpdateBook.h"

UpdateBook::UpdateBook(QWidget* parent):QDialog(parent)
{
    setWindowTitle("Update Book");
    setWindowIcon(QIcon("logo.png"));
    setFixedSize(300, 200);
    setStyleSheet(
        "QLineEdit {width:200px; height: 30px; padding: 5px; border-radius: 8px; border: 1px solid gray; font-size:18px; }"
        "QPushButton { background-color: #2f80ed; color: white; height: 35px; border-radius: 10px; width:200px;font-size:15px;}"
        "QPushButton:hover { background-color: #1c5fb8; }"
        "QLabel {font-size:18px;}"
    );

    layout = new QVBoxLayout(this);

    idinput = new QLineEdit();
    titleinput = new QLineEdit();
    authorinput = new QLineEdit();
    yearinput = new QLineEdit();

    idinput->setPlaceholderText("ID");
    titleinput->setPlaceholderText("New title");
    authorinput->setPlaceholderText("New author");
    yearinput->setPlaceholderText("New year");

    layout->addWidget(idinput);
    layout->addWidget(titleinput);
    layout->addWidget(authorinput);
    layout->addWidget(yearinput);

    save = new QPushButton("Save");
    layout->addWidget(save);

    connect(save, &QPushButton::clicked, this, &QDialog::accept);
}

QString UpdateBook::getnewTitle() const
{
    return titleinput->text();
}

QString UpdateBook::getnewAuthor() const
{
    return authorinput->text();
}

QString UpdateBook::getnewYear() const
{
    return yearinput->text();
}

QString UpdateBook::getId() const
{
    return idinput->text();
}

UpdateBook::~UpdateBook()
{
    delete idinput, titleinput, authorinput, yearinput;
    delete save;
    delete layout;
}
