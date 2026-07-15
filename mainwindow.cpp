#include "mainwindow.h"
#include "ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    ui->pushButton_0->setShortcut(QKeySequence("0"));
    ui->pushButton_1->setShortcut(QKeySequence("1"));
    ui->pushButton_2->setShortcut(QKeySequence("2"));
    ui->pushButton_3->setShortcut(QKeySequence("3"));
    ui->pushButton_4->setShortcut(QKeySequence("4"));
    ui->pushButton_5->setShortcut(QKeySequence("5"));
    ui->pushButton_6->setShortcut(QKeySequence("6"));
    ui->pushButton_7->setShortcut(QKeySequence("7"));
    ui->pushButton_8->setShortcut(QKeySequence("8"));
    ui->pushButton_9->setShortcut(QKeySequence("9"));
    ui->pushButton_plus->setShortcut(QKeySequence("+"));
    ui->pushButton_minus->setShortcut(QKeySequence("-"));
    ui->pushButton_multiply->setShortcut(QKeySequence("*"));
    ui->pushButton_divide->setShortcut(QKeySequence("/"));
    ui->pushButton_comma->setShortcut(QKeySequence(","));
    ui->pushButton_comma->setShortcut(QKeySequence("."));
    ui->pushButton_comma->setShortcut(QKeySequence("Keypad ."));
    ui->pushButton_delete->setShortcut(QKeySequence("Backspace"));
    ui->pushButton_delete->setShortcut(QKeySequence("Delete"));
    ui->pushButton_deleteall->setShortcut(QKeySequence("Esc"));
    ui->pushButton_equals->setShortcut(QKeySequence("Enter"));
    ui->pushButton_equals->setShortcut(QKeySequence("Return"));
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::on_pushButton_1_clicked()
{
    QString metin = ui->label_operation->text();

    if(metin == "0"){
        ui->label_operation->setText("1");
    }else{
        ui->label_operation->setText(metin + "1");
    }
}


void MainWindow::on_pushButton_2_clicked()
{
    QString metin = ui->label_operation->text();

    if(metin == "0"){
        ui->label_operation->setText("2");
    }else{
        ui->label_operation->setText(metin + "2");
    }
}


void MainWindow::on_pushButton_3_clicked()
{
    QString metin = ui->label_operation->text();

    if(metin == "0"){
        ui->label_operation->setText("3");
    }else{
        ui->label_operation->setText(metin + "3");
    }
}


void MainWindow::on_pushButton_4_clicked()
{
    QString metin = ui->label_operation->text();

    if(metin == "0"){
        ui->label_operation->setText("4");
    }else{
        ui->label_operation->setText(metin + "4");
    }
}


void MainWindow::on_pushButton_5_clicked()
{
    QString metin = ui->label_operation->text();

    if(metin == "0"){
        ui->label_operation->setText("5");
    }else{
        ui->label_operation->setText(metin + "5");
    }
}


void MainWindow::on_pushButton_6_clicked()
{
    QString metin = ui->label_operation->text();

    if(metin == "0"){
        ui->label_operation->setText("6");
    }else{
        ui->label_operation->setText(metin + "6");
    }
}


void MainWindow::on_pushButton_7_clicked()
{
    QString metin = ui->label_operation->text();

    if(metin == "0"){
        ui->label_operation->setText("7");
    }else{
        ui->label_operation->setText(metin + "7");
    }
}


void MainWindow::on_pushButton_8_clicked()
{
    QString metin = ui->label_operation->text();

    if(metin == "0"){
        ui->label_operation->setText("8");
    }else{
        ui->label_operation->setText(metin + "8");
    }
}


void MainWindow::on_pushButton_9_clicked()
{
    QString metin = ui->label_operation->text();

    if(metin == "0"){
        ui->label_operation->setText("9");
    }else{
        ui->label_operation->setText(metin + "9");
    }
}


void MainWindow::on_pushButton_0_clicked()
{
    QString metin = ui->label_operation->text();

    if(metin.isEmpty() || metin == "0"){
        ui->label_operation->setText("0");
    }else{
        ui->label_operation->setText(metin + "0");
    }
}


void MainWindow::on_pushButton_doublezero_clicked()
{
    QString metin = ui->label_operation->text();

    if(metin.isEmpty() || metin == "0"){
        ui->label_operation->setText("0");
    }else{
        ui->label_operation->setText(metin + "00");
    }
}


void MainWindow::on_pushButton_comma_clicked()
{
    QString metin = ui->label_operation->text();

    QString lastCharachter = metin.right(1);
    if (lastCharachter == "+" || lastCharachter == "-" || lastCharachter == "*" || lastCharachter == "/") {
        return;
    }

    int sonArti   = metin.lastIndexOf("+");
    int sonEksi   = metin.lastIndexOf("-");
    int sonCarpi  = metin.lastIndexOf("*");
    int sonBolme  = metin.lastIndexOf("/");

    int sonIslemKonumu = std::max({sonArti, sonEksi, sonCarpi, sonBolme});
    int sonVirgulKonumu = metin.lastIndexOf(",");

    if (sonVirgulKonumu > sonIslemKonumu) {
        return;
    }

    ui->label_operation->setText(metin + ",");
}


void MainWindow::on_pushButton_minus_clicked()
{
    QString metin = ui->label_operation->text();
    QString lastCharachter = metin.right(1);

    if(metin.isEmpty() || metin == "0"){
        ui->label_operation->setText("-");
        return;
    }
    if (lastCharachter == ",") {
        metin.chop(1);
        ui->label_operation->setText(metin + "-");
        return;
    }
    if (lastCharachter == "+" || lastCharachter == "*" || lastCharachter == "/") {
        metin.chop(1);
        ui->label_operation->setText(metin + "-");
        return;
    }
    else if (lastCharachter == "-") {
        if (metin.right(2) != "--") {
            ui->label_operation->setText(metin + "-");
            return;
        }
    }
    if (metin.contains("+") || metin.contains("-") || metin.contains("*") || metin.contains("/")) {
        int sonIslem = std::max({metin.lastIndexOf("+"), metin.lastIndexOf("-"), metin.lastIndexOf("*"), metin.lastIndexOf("/")});
        if (sonIslem > 0) {
            on_pushButton_equals_clicked();
            metin = ui->label_result->text();
            ui->label_operation->setText(metin);
        }
    }
    ui->label_operation->setText(ui->label_operation->text() + "-");
}


void MainWindow::on_pushButton_plus_clicked()
{
    QString metin = ui->label_operation->text();
    QString lastCharachter = metin.right(1);

    if(metin.isEmpty() || metin == "0"){
        return;
    }
    if (lastCharachter == ",") {
        metin.chop(1);
        ui->label_operation->setText(metin + "+");
        return;
    }
    if (lastCharachter == "+" || lastCharachter == "-" || lastCharachter == "*" || lastCharachter == "/") {
        metin.chop(1);
        ui->label_operation->setText(metin + "+");
    }
    if (metin.contains("+") && metin.contains("-") && metin.contains("*") && metin.contains("/")) {
        on_pushButton_equals_clicked();
        metin = ui->label_operation->text();
        ui->label_operation->setText(metin + "+");
    }
    else{
        ui->label_operation->setText(metin + "+");
    }
}

void MainWindow::on_pushButton_multiply_clicked()
{
    QString metin = ui->label_operation->text();
    QString lastCharachter = metin.right(1);

    if(metin.isEmpty() || metin == "0"){
        return;
    }
    if (lastCharachter == ",") {
        metin.chop(1);
        ui->label_operation->setText(metin + "*");
        return;
    }
    if (lastCharachter == "+" || lastCharachter == "-" || lastCharachter == "*" || lastCharachter == "/") {
        metin.chop(1);
        ui->label_operation->setText(metin + "*");
    }
    if (metin.contains("+") && metin.contains("-") && metin.contains("*") && metin.contains("/")) {
        on_pushButton_equals_clicked();
        metin = ui->label_operation->text();
        ui->label_operation->setText(metin + "*");
    }
    else{
        ui->label_operation->setText(metin + "*");
    }
}


void MainWindow::on_pushButton_divide_clicked()
{
    QString metin = ui->label_operation->text();
    QString lastCharachter = metin.right(1);

    if(metin.isEmpty() || metin == "0"){
        return;
    }
    if (lastCharachter == ",") {
        metin.chop(1);
        ui->label_operation->setText(metin + "/");
        return;
    }
    if (lastCharachter == "+" || lastCharachter == "-" || lastCharachter == "*" || lastCharachter == "/") {
        metin.chop(1);
        ui->label_operation->setText(metin + "/");
    }
    if (metin.contains("+") && metin.contains("-") && metin.contains("*") && metin.contains("/")) {
        on_pushButton_equals_clicked();
        metin = ui->label_operation->text();
        ui->label_operation->setText(metin + "/");
    }
    else{
        ui->label_operation->setText(metin + "/");
    }
}


void MainWindow::on_pushButton_delete_clicked()
{
    QString metin = ui->label_operation->text();

    if(metin.isEmpty() || metin == "0"){
        ui->label_operation->setText("0");
    }else{
        metin.chop(1);
        if (metin.isEmpty()) {
            ui->label_operation->setText("0");
        } else {
            ui->label_operation->setText(metin);
        }
    }
}


void MainWindow::on_pushButton_deleteall_clicked()
{
    ui->label_operation->setText("0");
}


void MainWindow::on_pushButton_equals_clicked()
{
    QString metin = ui->label_operation->text();
    metin.replace(",", ".");
    QStringList parcalar;
    QString mevcutSayi = "";

    for (int idx = 0; idx < metin.length(); ++idx) {
        QChar c = metin[idx];

        if (c.isDigit() || c == '.') {
            mevcutSayi += c;
        }
        else if (c == '+' || c == '-' || c == '*' || c == '/') {
            if (c == '-' && mevcutSayi.isEmpty() &&
                (parcalar.isEmpty() || parcalar.last() == "+" || parcalar.last() == "-" || parcalar.last() == "*" || parcalar.last() == "/")) {
                mevcutSayi += c;
            } else {
                if (!mevcutSayi.isEmpty()) {
                    parcalar << mevcutSayi;
                    mevcutSayi = "";
                }
                parcalar << QString(c);
            }
        }
    }
    if (!mevcutSayi.isEmpty()) {
        parcalar << mevcutSayi;
    }

    if (parcalar.size() < 3) {
        return;
    }

    double sonuc = parcalar[0].toDouble();

    for (int idx = 1; idx < parcalar.size(); idx += 2) {
        QString islem = parcalar[idx];

        if (idx + 1 >= parcalar.size()) break;
        double sonrakiSayi = parcalar[idx + 1].toDouble();

        if (islem == "+") {
            sonuc += sonrakiSayi;
        }
        else if (islem == "-") {
            sonuc -= sonrakiSayi;
        }
        else if (islem == "*") {
            sonuc *= sonrakiSayi;
        }
        else if (islem == "/") {
            if (sonrakiSayi == 0.0) {
                ui->label_result->setText(tr("Geçersiz İşlem"));
                return;
            }
            sonuc /= sonrakiSayi;
        }
    }

    QString sonucMetni = QString::number(sonuc, 'g', 10);
    sonucMetni.replace(".", ",");

    ui->label_result->setText(sonucMetni);
    ui->label_operation->setText(sonucMetni);
}

