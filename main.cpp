#include<QApplication>
#include<QMainWindow>
#include<QMenu>
#include<QMenuBar>
#include<QAction>
int main(int argc , char* argv[]){

	QApplication app{argc , argv};
	QMainWindow window;
	QMenu *fileMenu = window.menuBar()->addMenu("File");
	QAction *newAct = fileMenu->addAction("&New");
	QAction *exitMenu = window.menuBar()->addAction("E&xit");
	QObject::connect(newAct , &QAction::triggered , [](){
		qDebug() << "New btn clicked";
	});

	QObject::connect(exitMenu , &QAction::triggered , [](){

		qDebug() << "Exit Menu";
	});
	window.show();
	return app.exec();
}
