#include <QApplication>
#include <QLabel>

int main(int argc, char *argv[])
{
    QApplication app(argc, argv);

    QLabel label("Hello, World!");
    label.setWindowTitle("Qt Hello World");
    label.resize(240, 80);
    label.show();

    return app.exec();
}
