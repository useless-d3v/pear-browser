#include "searchbar.h"
#include "ui_SearchBar.h"


SearchBar::SearchBar(QWidget *parent)
    : QWidget(parent),
    ui(new Ui::SearchBar)
{
    ui->setupUi(this);

    QObject::connect(ui->search, &QPushButton::clicked, this, &SearchBar::triggerSearch);
    QObject::connect(ui->urlbar, &QLineEdit::returnPressed, this, &SearchBar::triggerSearch);
}

void SearchBar::setSearch(QString search)
{
    ui->urlbar->setText(search);
}

void SearchBar::triggerSearch()
{
    emit rawSearch(ui->urlbar->text());
    emit urlSearch(QUrl(ui->urlbar->text()));
    emit engineSearch(ui->urlbar->text().split(' '));
}

SearchBar::~SearchBar()
{
    delete ui;
}

