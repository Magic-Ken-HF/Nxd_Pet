#include "Nxd_Pet.h"
#include <QtWidgets/QApplication>
#include <QSystemTrayIcon>  //œµÕ≥≤Àµ•Õ–≈Ã
#include <QMenu>
int main(int argc, char* argv[])
{

	QApplication app(argc, argv);
	app.setWindowIcon(QIcon(":/nxd_b/img/nxd_b/b_0.png"));
	Nxd_Pet window;

	QSystemTrayIcon systemTrayIcon(QIcon("://wk/img/WK.jpg"), &window);
	QMenu menu;
	auto showAct = new QAction("show", &systemTrayIcon);
	auto exitAct = new QAction("exit", &systemTrayIcon);

	QObject::connect(showAct, &QAction::triggered, [&]() {
		window.setVisible(true);
		});
	QObject::connect(exitAct, &QAction::triggered, [&]() {
		QApplication::quit();
		});
	menu.addAction(showAct);
	menu.addAction(exitAct);
	systemTrayIcon.setContextMenu(&menu);
	systemTrayIcon.show();
	window.show();
	return app.exec();
}
