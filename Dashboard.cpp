#include "Dashboard.h"

Dashboard::Dashboard(QWidget* parent):QWidget(parent)
{
	setWindowTitle("Dashboard");
	setWindowIcon(QIcon("logo.png"));
	resize(1200, 700);
	setStyleSheet(
		"QLineEdit {width:200px; height: 30px; padding: 5px; border-radius: 8px; border: 1px solid gray; font-size:18px; }"
		"QLabel {font-size:18px;}"

	);


	mainlayout = new QHBoxLayout();
	setLayout(mainlayout);

	left = new QVBoxLayout();
	mainlayout->addLayout(left);
	addBook = new QPushButton("Add Book");
	updateBook = new QPushButton("Update Book");
	removeBook = new QPushButton("Remove Book");

	addBook->setStyleSheet(
		"QPushButton { background-color: #2a9e03; color: white; height: 35px; border-radius: 10px; width:200px;font-size:15px;}"
		"QPushButton:hover { background-color: #1e7800; }"
	);
	updateBook->setStyleSheet(
		"QPushButton { background-color: #2f80ed; color: white; height: 35px; border-radius: 10px; width:200px;font-size:15px;}"
		"QPushButton:hover { background-color: #1c5fb8; }"
	);
	removeBook->setStyleSheet(
		"QPushButton { background-color: #d40404; color: white; height: 35px; border-radius: 10px; width:200px;font-size:15px;}"
		"QPushButton:hover { background-color: #ab0202; }"
	);

	left->addWidget(addBook);
	left->addWidget(updateBook);
	left->addWidget(removeBook);

	connect(addBook, &QPushButton::clicked, this, &Dashboard::handleAdd);
	connect(updateBook, &QPushButton::clicked, this, &Dashboard::handleUpdate);
	connect(removeBook, &QPushButton::clicked, this, &Dashboard::handleRemove);


	right = new QVBoxLayout();
	mainlayout->addLayout(right);
	tableBooks = new QTableWidget();
	tableBooks->setColumnCount(4);
	QStringList headers = { "ID", "Title", "Author", "Year" };
	tableBooks->setHorizontalHeaderLabels(headers);
	tableBooks->horizontalHeader()->setSectionResizeMode(QHeaderView::Stretch);
	tableBooks->setEditTriggers(QAbstractItemView::NoEditTriggers);
	tableBooks->verticalHeader()->setVisible(false);
	tableBooks->setAlternatingRowColors(true);
	tableBooks->setSelectionMode(QAbstractItemView::NoSelection);
	tableBooks->setFocusPolicy(Qt::NoFocus);
	tableBooks->setStyleSheet(
		"QTableWidget {"
		"   background-color: #ffffff;"
		"   gridline-color: #d0d0d0;"
		"   font-size: 14px;"
		"}"
		"QHeaderView::section {"
		"   background-color: #2d89ef;"
		"   color: white;"
		"   padding: 6px;"
		"   font-weight: bold;"
		"   border: none;"
		"}"
		"QTableWidget::item {"
		"   padding: 4px;"
		"}"
		"QTableWidget::item:selected {"
		"   background-color: #6aa9ff;"
		"   color: white;"
		"}"
		"QTableWidget::item:hover {"
		"   background-color: #e8f0ff;"
		"}"
	);

	right->addWidget(tableBooks);

	displayBooks();

}

void Dashboard::displayBooks()
{
	QFile file("books.csv");

	file.open(QIODevice::ReadOnly | QIODevice::Text);

	tableBooks->setRowCount(0);

	QTextStream in(&file);
	QString line = in.readLine();

	while (!in.atEnd()) {
		line = in.readLine();
		if (line.trimmed().isEmpty()) continue;

		QStringList data = line.split(",");

		int row = tableBooks->rowCount();
		tableBooks->insertRow(row);

		for (int col = 0; col < data.size(); col++) {
			tableBooks->setItem(row, col, new QTableWidgetItem(data[col]));
		}
	}

	file.close();
}

void Dashboard::handleAdd()
{
	AddBook dialog(this);
	if (dialog.exec() == QDialog::Accepted)
	{
		QString title = dialog.getTitle();
		QString author = dialog.getAuthor();
		QString year = dialog.getYear();

		if (title.isEmpty() || author.isEmpty() || year.isEmpty()) {
			QMessageBox::warning(this, "Input Error", "All fields must be filled.");
		}
		else {
			Book b(title, author, year.toInt());
			manager.addBook(b);
			displayBooks();
			QMessageBox::information(this, "Success", "Book added successfully!");
		}

		
	}
}

void Dashboard::handleRemove()
{
	RemoveBook dialog(this);
	if (dialog.exec() == QDialog::Accepted)
	{
		QString id = dialog.getId();

		if (id.isEmpty()) {
			QMessageBox::warning(this, "Input Error", "All fields must be filled.");
		}
		else {
			manager.removeBook(id.toInt());
			displayBooks();
			QMessageBox::information(this, "Success", "Book removed successfully!");
		}
	}
}

void Dashboard::handleUpdate()
{
	UpdateBook dialog(this);
	if (dialog.exec() == QDialog::Accepted)
	{
		QString id = dialog.getId();
		QString newTitle = dialog.getnewTitle();
		QString newAuthor = dialog.getnewAuthor();
		QString newYear = dialog.getnewYear();

		if (id.isEmpty() || newTitle.isEmpty() || newAuthor.isEmpty() || newYear.isEmpty()) {
			QMessageBox::warning(this, "Input Error", "All fields must be filled.");
		}
		else {
			manager.updateBook(id.toInt(), newTitle, newAuthor, newYear);
			displayBooks();
			QMessageBox::information(this, "Success", "Book updated successfully!");
		}
	}
}

Dashboard::~Dashboard()
{
	delete addBook, updateBook, removeBook;
	delete tableBooks;
	delete left, right;
	delete mainlayout;
}
