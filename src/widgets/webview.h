#ifndef WEBVIEW_H
#define WEBVIEW_H

#include <QWebEngineView>
#include <QWebEngineProfile>

class WebView : public QWebEngineView
{
    Q_OBJECT
public:
    explicit WebView(QWebEngineProfile *profile = nullptr, QWidget *parent = nullptr);

signals:
    void newTab();
    void newGhostTab();
    void openLink(QUrl link);
    void openLinkInNewTab(QUrl link);

protected:
};

#endif // WEBVIEW_H
