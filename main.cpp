#include <QtWidgets/QApplication>
#include "Login.h"


int main(int argc, char *argv[])
{
    QApplication app(argc, argv);

    Login window;

    window.show();

    return app.exec();
}
