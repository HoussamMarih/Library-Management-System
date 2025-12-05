#include "RemoveBook.h"
#include "UpdateBook.h"

RemoveBook::RemoveBook(QWidget* parent) : QDialog(parent)
{
    setWindowTitle("Remove Book");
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
    idinput->setPlaceholderText("ID");
    layout->addWidget(idinput);

    remove = new QPushButton("Remove");
    layout->addWidget(remove);

    connect(remove, &QPushButton::clicked, this, &QDialog::accept);

}

QString RemoveBook::getId() const
{
    return idinput->text();
}

RemoveBook::~RemoveBook()
{
    delete idinput;
    delete remove;
    delete layout;
}
