#ifndef SEARCHBAR_H
#define SEARCHBAR_H

#include <QWidget>

QT_BEGIN_NAMESPACE
namespace Ui { class SearchBar; }
QT_END_NAMESPACE

class SearchBar : public QWidget
{
    Q_OBJECT
public:
    explicit SearchBar(QWidget *parent = nullptr);
    ~SearchBar();
signals:
    void rawSearch(QString search);
    void urlSearch(QUrl search);
    void engineSearch(QList<QString> search);

public slots:
    void setSearch(QString search);

protected slots:
    void triggerSearch();

protected:
    Ui::SearchBar *ui;
};

#endif // SEARCHBAR_H
