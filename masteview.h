#ifndef MASTEVIEW_H
#define MASTEVIEW_H
#include "loginview.h"
#include "doctorview.h"
#include "departmentview.h"
#include "patienteditview.h"
#include "patientview.h"
#include "welcomeview.h"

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
    void goPatientEditView(int rowNo);
    void goPatientView();
    void goPreviousView();

private slots:
    void on_btBack_clicked();

    void on_stackedWidget_currentChanged(int arg1);

    void on_btLogout_clicked();

private:
    void pushWidgetToStackView(QWidget *widget);

    Ui::MasteView *ui;

    LoginView *loginView;
    DoctorView *doctorView;
    DepartmentView *departmentView;
    PatientEditView *patientEditView;
    PatientView *patientView;
    WelcomeView *welcomeView;

};
#endif // MASTEVIEW_H
