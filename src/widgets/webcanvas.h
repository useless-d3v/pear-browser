#ifndef WEBCANVAS_H
#define WEBCANVAS_H

#include <QWidget>
#include <QRegularExpression>
#include "webview.h"
#include "searchbar.h"


QT_BEGIN_NAMESPACE
namespace Ui { class WebCanvas; }
QT_END_NAMESPACE

class WebCanvas : public QWidget
{
    Q_OBJECT
public:
    explicit WebCanvas(QWebEngineProfile *user, QWidget *parent);
    ~WebCanvas();

    WebView *webView() const;

protected:
    WebView *web;
    SearchBar *bar;

    Ui::WebCanvas *ui;
};

#endif // WEBCANVAS_H
