#include "tabwebview.h"

TabWebView::TabWebView(QWidget *parent)
    : QTabWidget(parent)
{
    this->setTabsClosable(true);
    this->setMovable(true);

    this->user = new QWebEngineProfile();

    QObject::connect(this, &QTabWidget::tabCloseRequested, this, [this](int index)
                     {

        if (this->count() == 1)
        {
            emit allTabsClosed();
            return;
        }

        if (index < 0 || index >= this->count())
            return;

        QWidget *page = this->widget(index);
        this->removeTab(index);
        if (page) {
            page->deleteLater();
        }

    });
}

void TabWebView::addWebTab(QUrl url)
{
    WebCanvas *webtab = new WebCanvas(user, nullptr);
    webtab->webView()->setAcceptDrops(true);
    webtab->webView()->load(url);

    webtab->webView()->page()->settings()->setAttribute(
        QWebEngineSettings::NavigateOnDropEnabled,
        true
    );

    this->addTab(webtab, "Loading...");


    this->setTabIcon(this->indexOf(webtab), this->parentWidget()->windowIcon());


    QObject::connect(webtab->webView(), &QWebEngineView::iconChanged, this, [this, webtab](QIcon icon)
                     {
        int index = this->indexOf(webtab);

        if (index >= 0 && !icon.isNull())
            this->setTabIcon(index, icon);
        else
            this->setTabIcon(index, this->parentWidget()->windowIcon());

    });

    QObject::connect(webtab->webView(), &WebView::newTab, this, [this, webtab]()
                     {
        this->addWebTab();
    });

    QObject::connect(webtab->webView(), &WebView::titleChanged, this, [this, webtab](const QString &title)
                     {

        int index = this->indexOf(webtab);
        if (index != -1) {
            QString displayTitle = title.isEmpty() ? "New Tab" : title;

            if (displayTitle.length() > 20) displayTitle = displayTitle.left(18) + "...";
            setTabText(index, displayTitle);
        }
    });

    QObject::connect(webtab->webView()->page(), &QWebEnginePage::newWindowRequested, this, [this](QWebEngineNewWindowRequest &request)
                     {
        QString url = request.requestedUrl().toString();
        this->addWebTab(url);
    });

}

WebView* TabWebView::webView() {
    QWidget *currentTab = currentWidget();
    if (!currentTab) {
        return nullptr;
    }

    if (auto *view = qobject_cast<WebCanvas*>(currentTab)) {
        return view->webView();
    }

    return currentTab->findChild<WebCanvas*>()->webView();
}

void TabWebView::mousePressEvent(QMouseEvent *event)
{

    if (event->button() == Qt::LeftButton)
    {


        this->parentWidget()->window()->windowHandle()->startSystemMove();
    }

    QTabWidget::mousePressEvent(event);
}