#include "mainwindow.h"
// #include <QApplication>
#include <QPushButton>
#include <QProgressBar>
#include <QSlider>

void Button_task(QPushButton *m_button);
void Bar_task(QProgressBar *progressBar);
void Slider_task(QSlider *slider);

Window::Window(QWidget *parent) :
    QWidget(parent)
{
    // Set size of the window
    setFixedSize(200, 200);

    // Create and position the button
    m_button = new QPushButton(this);
    Button_task(m_button);
    // Create a progress bar
    progressBar = new QProgressBar(this);
    Bar_task(progressBar);
    // Create a horizontal slider
    slider = new QSlider(this);
    Slider_task(slider);

    connect(m_button, SIGNAL (clicked(bool)), this, SLOT (slotButtonClicked(bool)));
    connect(slider, SIGNAL (valueChanged(int)), progressBar, SLOT (setValue(int)));
}

void Window::slotButtonClicked(bool checked)
{
    if (checked) {
        m_button->setText("Checked");
    } else {
        m_button->setText("Hello World");
    }
}

void Button_task(QPushButton *m_button)
{
    m_button->setText("Hello World");
    m_button->setGeometry(10, 10, 80, 30);
    m_button->setCheckable(true);
}

void Bar_task(QProgressBar *progressBar)
{
    progressBar->setRange(0, 100);
    progressBar->setValue(0);
    progressBar->setGeometry(10, 50, 180, 30);
}

void Slider_task(QSlider *slider)
{
    slider->setOrientation(Qt::Horizontal);
    slider->setRange(0, 100);
    slider->setValue(0);
    slider->setGeometry(10, 90, 180, 30);
}

