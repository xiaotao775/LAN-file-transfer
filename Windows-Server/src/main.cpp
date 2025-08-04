#include "LANfiletransfer.h"
#include <QtWidgets/QApplication>

int main(int argc, char *argv[])
{
    QApplication app(argc, argv);
    LANfiletransfer window;
    window.show();
    return app.exec();
}
