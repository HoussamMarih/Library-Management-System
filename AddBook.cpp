#include "AddBook.h"

AddBook::AddBook(QWidget* parent) : QDialog(parent)
{
    setWindowTitle("Add Book");
    setWindowIcon(QIcon("logo.png"));
    setFixedSize(300, 200);
    setStyleSheet(
        "QLineEdit {width:200px; height: 30px; padding: 5px; border-radius: 8px; border: 1px solid gray; font-size:18px; }"
        "QPushButton { background-color: #2f80ed; color: white; height: 35px; border-radius: 10px; width:200px;font-size:15px;}"
        "QPushButton:hover { background-color: #1c5fb8; }"
        "QLabel {font-size:18px;}"
    );

    layout = new QVBoxLayout(this);

    titleinput = new QLineEdit();
    authorinput = new QLineEdit();
    yearinput = new QLineEdit();

    titleinput->setPlaceholderText("Title");
    authorinput->setPlaceholderText("Author");
    yearinput->setPlaceholderText("Year");

    layout->addWidget(titleinput);
    layout->addWidget(authorinput);
    layout->addWidget(yearinput);

    add = new QPushButton("Save");
    layout->addWidget(add);

    connect(add, &QPushButton::clicked, this, &QDialog::accept);
}

QString AddBook::getTitle() const { return titleinput->text(); }
QString AddBook::getAuthor() const { return authorinput->text(); }
QString AddBook::getYear() const { return yearinput->text(); }

AddBook::~AddBook() 
{
    delete titleinput, authorinput, yearinput;
    delete add;
    delete layout;
}
