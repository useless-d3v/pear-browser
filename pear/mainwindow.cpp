#include "mainwindow.h"
#include "ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent) ,
    ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    this->setWindowIcon(QIcon::fromTheme("viewhtml-symbolic"));
    this->view = new TabWebView(this);
    this->view->addWebTab();
    ui->MainLayout->addWidget(this->view);

    QObject::connect(this->view, &TabWebView::allTabsClosed, this, [this]()
                     {
        this->close();
    });

}

MainWindow::~MainWindow()
{
    delete ui;
    delete view;
}
