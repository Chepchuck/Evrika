#ifndef DIALOG_H
#define DIALOG_H

#include <QDialog>

namespace Ui {
class Dialog;
}

class Dialog : public QDialog
{
    Q_OBJECT

public:
    explicit Dialog(QWidget *parent = nullptr);
    ~Dialog();

private slots:
    void buttonClickHandler();

private:
    QPushButton* btn;

    Ui::Dialog *ui;
    void bindButton();
};

#endif // DIALOG_H
