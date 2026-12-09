#include "config.h"
#include "mainwindow.h"

#include <QApplication>
#include <QFont>
#include <QFontDatabase>

int main(int argc, char *argv[])
{
    QApplication application(argc, argv);
    application.setOrganizationName(QStringLiteral("ArdeshirV"));
    application.setOrganizationDomain(QStringLiteral("ardeshirv.github.io"));
    application.setApplicationName(QStringLiteral("AvestanEditor"));
    application.setApplicationVersion(Config::instance().appVersion());

    // Register the bundled historic-script font up front so every widget
    // (including the software keyboard) can render Unicode glyphs on platforms
    // whose system fonts lack them (e.g. Windows).
    const int bundledId = QFontDatabase::addApplicationFont(
        QStringLiteral(":/assets/fonts/UnicodeScriptFallback.ttf"));
    if (bundledId >= 0) {
        const QStringList families = QFontDatabase::applicationFontFamilies(bundledId);
        if (!families.isEmpty()) {
            QFont defaultFont(families.first());
            defaultFont.setPointSizeF(10);
            application.setFont(defaultFont);
        }
    }

    MainWindow window;
    window.show();
    return application.exec();
}
