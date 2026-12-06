/********************************************************************************
** Form generated from reading UI file 'WebCanvas.ui'
**
** Created by: Qt User Interface Compiler version 6.12.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_WEBCANVAS_H
#define UI_WEBCANVAS_H

#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QFrame>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLCDNumber>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSlider>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_WebCanvas
{
public:
    QGridLayout *centralWidget;
    QHBoxLayout *horizontalLayout;
    QPushButton *left;
    QPushButton *right;
    QPushButton *refresh;
    QWidget *widget_2;
    QHBoxLayout *SearchBarLayout;
    QPushButton *add_tab;
    QWidget *widget_3;
    QVBoxLayout *verticalLayout;
    QHBoxLayout *horizontalLayout_2;
    QLCDNumber *zoom_label;
    QSlider *zoom;
    QPushButton *zoom_reset;
    QFrame *line;
    QPushButton *muted;

    void setupUi(QWidget *WebCanvas)
    {
        if (WebCanvas->objectName().isEmpty())
            WebCanvas->setObjectName("WebCanvas");
        WebCanvas->resize(609, 430);
        centralWidget = new QGridLayout(WebCanvas);
        centralWidget->setSpacing(6);
        centralWidget->setObjectName("centralWidget");
        centralWidget->setContentsMargins(0, 0, 0, 0);
        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName("horizontalLayout");
        horizontalLayout->setContentsMargins(9, 9, 9, 9);
        left = new QPushButton(WebCanvas);
        left->setObjectName("left");
        QIcon icon(QIcon::fromTheme(QString::fromUtf8("go-previous")));
        left->setIcon(icon);
        left->setFlat(false);

        horizontalLayout->addWidget(left);

        right = new QPushButton(WebCanvas);
        right->setObjectName("right");
        QIcon icon1(QIcon::fromTheme(QString::fromUtf8("go-next")));
        right->setIcon(icon1);
        right->setFlat(false);

        horizontalLayout->addWidget(right);

        refresh = new QPushButton(WebCanvas);
        refresh->setObjectName("refresh");
        QIcon icon2(QIcon::fromTheme(QString::fromUtf8("view-refresh")));
        refresh->setIcon(icon2);
        refresh->setFlat(false);

        horizontalLayout->addWidget(refresh);

        widget_2 = new QWidget(WebCanvas);
        widget_2->setObjectName("widget_2");
        SearchBarLayout = new QHBoxLayout(widget_2);
        SearchBarLayout->setSpacing(0);
        SearchBarLayout->setObjectName("SearchBarLayout");
        SearchBarLayout->setContentsMargins(0, 0, 0, 0);

        horizontalLayout->addWidget(widget_2);

        add_tab = new QPushButton(WebCanvas);
        add_tab->setObjectName("add_tab");
        QIcon icon3(QIcon::fromTheme(QString::fromUtf8("contact-new")));
        add_tab->setIcon(icon3);
        add_tab->setFlat(false);

        horizontalLayout->addWidget(add_tab);


        centralWidget->addLayout(horizontalLayout, 0, 0, 1, 1);

        widget_3 = new QWidget(WebCanvas);
        widget_3->setObjectName("widget_3");
        QSizePolicy sizePolicy(QSizePolicy::Policy::Preferred, QSizePolicy::Policy::Preferred);
        sizePolicy.setHorizontalStretch(1);
        sizePolicy.setVerticalStretch(1);
        sizePolicy.setHeightForWidth(widget_3->sizePolicy().hasHeightForWidth());
        widget_3->setSizePolicy(sizePolicy);
        verticalLayout = new QVBoxLayout(widget_3);
        verticalLayout->setSpacing(0);
        verticalLayout->setObjectName("verticalLayout");
        verticalLayout->setContentsMargins(0, 0, 0, 0);

        centralWidget->addWidget(widget_3, 1, 0, 1, 1);

        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setObjectName("horizontalLayout_2");
        horizontalLayout_2->setSizeConstraint(QLayout::SizeConstraint::SetMinimumSize);
        horizontalLayout_2->setContentsMargins(9, 9, 9, 9);
        zoom_label = new QLCDNumber(WebCanvas);
        zoom_label->setObjectName("zoom_label");
        zoom_label->setFrameShape(QFrame::Shape::Box);
        zoom_label->setFrameShadow(QFrame::Shadow::Sunken);
        zoom_label->setLineWidth(1);
        zoom_label->setSmallDecimalPoint(true);
        zoom_label->setDigitCount(3);
        zoom_label->setMode(QLCDNumber::Mode::Dec);
        zoom_label->setSegmentStyle(QLCDNumber::SegmentStyle::Flat);
        zoom_label->setProperty("intValue", QVariant(100));

        horizontalLayout_2->addWidget(zoom_label);

        zoom = new QSlider(WebCanvas);
        zoom->setObjectName("zoom");
        zoom->setMinimum(20);
        zoom->setMaximum(500);
        zoom->setValue(100);
        zoom->setOrientation(Qt::Orientation::Horizontal);
        zoom->setTickPosition(QSlider::TickPosition::TicksBelow);
        zoom->setTickInterval(100);

        horizontalLayout_2->addWidget(zoom);

        zoom_reset = new QPushButton(WebCanvas);
        zoom_reset->setObjectName("zoom_reset");
        QSizePolicy sizePolicy1(QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Minimum);
        sizePolicy1.setHorizontalStretch(0);
        sizePolicy1.setVerticalStretch(0);
        sizePolicy1.setHeightForWidth(zoom_reset->sizePolicy().hasHeightForWidth());
        zoom_reset->setSizePolicy(sizePolicy1);
        zoom_reset->setMinimumSize(QSize(0, 0));
        QIcon icon4(QIcon::fromTheme(QIcon::ThemeIcon::EditUndo));
        zoom_reset->setIcon(icon4);
        zoom_reset->setAutoDefault(false);
        zoom_reset->setFlat(false);

        horizontalLayout_2->addWidget(zoom_reset);

        line = new QFrame(WebCanvas);
        line->setObjectName("line");
        line->setFrameShape(QFrame::Shape::VLine);
        line->setFrameShadow(QFrame::Shadow::Sunken);

        horizontalLayout_2->addWidget(line);

        muted = new QPushButton(WebCanvas);
        muted->setObjectName("muted");
        QIcon icon5(QIcon::fromTheme(QString::fromUtf8("audio-volume-medium")));
        muted->setIcon(icon5);
        muted->setCheckable(true);
        muted->setChecked(false);

        horizontalLayout_2->addWidget(muted);


        centralWidget->addLayout(horizontalLayout_2, 2, 0, 1, 1);


        retranslateUi(WebCanvas);

        zoom_reset->setDefault(false);


        QMetaObject::connectSlotsByName(WebCanvas);
    } // setupUi

    void retranslateUi(QWidget *WebCanvas)
    {
        WebCanvas->setWindowTitle(QCoreApplication::translate("WebCanvas", "Form", nullptr));
        left->setText(QString());
        right->setText(QString());
        refresh->setText(QString());
        add_tab->setText(QString());
        zoom_reset->setText(QString());
        muted->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class WebCanvas: public Ui_WebCanvas {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_WEBCANVAS_H
