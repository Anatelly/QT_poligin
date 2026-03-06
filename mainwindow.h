#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QWidget>
#include <QObject>

class QPushButton;
class QSlider;
class QProgressBar;

class Window : public QWidget
{
    Q_OBJECT
public:
    explicit Window(QWidget *parent = 0);
private slots:
    void slotButtonClicked(bool checked);
private:
    QPushButton *m_button;
    QSlider *slider;
    QProgressBar *progressBar;
};

#endif // MAINWINDOW_H
