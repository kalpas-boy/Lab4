#ifndef MASTEVIEW_H
#define MASTEVIEW_H

#include <QWidget>

QT_BEGIN_NAMESPACE
namespace Ui {
class MasteView;
}
QT_END_NAMESPACE

class MasteView : public QWidget
{
    Q_OBJECT

public:
    MasteView(QWidget *parent = nullptr);
    ~MasteView();

public slots:
    void goLoginView();
    void goWelcomeView();
    void goDoctorView();
    void goDepartmentView();
    void goPatientEditView();
    void goPatientView();
    void goPre

private:
    Ui::MasteView *ui;
};
#endif // MASTEVIEW_H
