#include "webcanvas.h"
#include "ui_WebCanvas.h"

WebCanvas::WebCanvas(QWebEngineProfile *user, QWidget *parent)
    : QWidget(parent)
    , ui (new Ui::WebCanvas)
{
    ui->setupUi(this);

    this->bar = new SearchBar();
    this->web = new WebView(user);
    ui->SearchBarLayout->addWidget(this->bar);
    ui->verticalLayout->addWidget(this->web);

    QObject::connect(ui->add_tab, &QPushButton::clicked, this, [this]()
                     {
        emit this->web->newTab();
    });

    QObject::connect(this->bar, &SearchBar::urlSearch , this, [this](QUrl search)
                     {
        this->web->load(search);
    });

    QObject::connect(this->web, &WebView::urlChanged, this, [this](QUrl url)
                     {
        this->bar->setSearch(url.toString());
    });

    QObject::connect(ui->left, &QPushButton::clicked, this, [this]()
                     {
        this->web->back();
    });

    QObject::connect(ui->right, &QPushButton::clicked, this, [this]()
                     {
        this->web->forward();
    });
    QObject::connect(ui->refresh, &QPushButton::clicked, this, [this]()
                     {
        this->web->reload();
    });
    QObject::connect(ui->muted, &QPushButton::clicked, this, [this]()
                     {
        this->web->page()->setAudioMuted(ui->muted->isChecked());
    });

    QObject::connect(ui->zoom, &QSlider::valueChanged, this, [this](int value)
                     {
        this->web->setZoomFactor(static_cast<qreal>(value)/100);
        ui->zoom_label->display(value);
    });

    QObject::connect(ui->zoom_reset, &QPushButton::clicked, this, [this]()
                     {
        ui->zoom->setValue(100);
    });
}

WebView *WebCanvas::webView() const
{
    return this->web;
}

WebCanvas::~WebCanvas()
{
    delete ui;
    delete this->web;
}