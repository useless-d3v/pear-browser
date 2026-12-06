#ifndef TABWEBVIEW_H
#define TABWEBVIEW_H

#include <QWebEngineView>
#include <QWebEngineProfile>
#include <QtWebEngineWidgets>
#include <QTabWidget>
#include <QPushButton>
#include <QHBoxLayout>

#include <QMouseEvent>
#include <QWindow>
#include "webview.h"
#include "webcanvas.h"

class TabWebView : public QTabWidget
{
    Q_OBJECT
public:
    TabWebView(QWidget *parent);

    void addWebTab(QUrl url = QUrl("https://duckduckgo.com"));

    WebView* webView();
signals:
    void allTabsClosed();
protected:
    void mousePressEvent(QMouseEvent *event);
private:
    QWebEngineProfile *user;
};

#endif // TABWEBVIEW_H
