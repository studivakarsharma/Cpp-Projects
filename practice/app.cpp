#include <QApplication>
#include <QPushButton>
#include <QWidget>
#include <QVBoxLayout>

int main(int argc, char *argv[]) {
    // Initialize the application
    QApplication app(argc, argv);

    // Create the main window
    QWidget window;
    window.setWindowTitle("My C++ App");
    window.resize(300, 150);

    // Create a button
    QPushButton *button = new QPushButton("Click Me");

    // Set up a layout and add the button to it
    QVBoxLayout *layout = new QVBoxLayout;
    layout->addWidget(button);
    window.setLayout(layout);

    // Show the window
    window.show();

    // Run the application loop
    return app.exec();
}