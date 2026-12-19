// Copyright Copyright (c) Kang Lin studio, All Rights Reserved
// Author Kang Lin <kl222@126.com>

#include <QRegularExpression>
#include <QMessageBox>
#include <QLoggingCategory>

#include "DlgSettingsLog.h"
#include "ui_DlgSettingsLog.h"

static Q_LOGGING_CATEGORY(log, "RabbitCommon.DlgSettings")
CDlgSettingsLog::CDlgSettingsLog(RabbitCommon::CParameterLog *pPara, QWidget *parent) :
    QDialog(parent),
    ui(new Ui::CDlgSettingsLog),
    m_pPara(pPara)
{
    ui->setupUi(this);
    ui->leInclude->setText(m_pPara->GetFilterInclude());
    ui->leExclude->setText(m_pPara->GetFilterExclude());
    ui->cbOpenFile->setChecked(m_pPara->GetOpenFileWithSystemProgram());
}

CDlgSettingsLog::~CDlgSettingsLog()
{
    delete ui;
}

void CDlgSettingsLog::on_leInclude_editingFinished()
{
    QRegularExpression r(ui->leInclude->text());
    if(r.isValid())
        return;
    QString szMsg;
    szMsg = tr("Filter of include is error: ") + r.errorString();
    qCritical(log) << szMsg;
    QMessageBox::critical(this, tr("Error"), szMsg);
}

void CDlgSettingsLog::on_leExclude_editingFinished()
{
    QRegularExpression r(ui->leExclude->text());
    if(r.isValid())
        return;
    QString szMsg;
    szMsg = tr("Filter of exclude is error: ") + r.errorString();
    qCritical(log) << szMsg;
    QMessageBox::critical(this, tr("Error"), szMsg);
}

void CDlgSettingsLog::accept()
{
    m_pPara->SetFilterInclude(ui->leInclude->text());
    m_pPara->SetFilterExclude(ui->leExclude->text());
    m_pPara->SetOpenFileWithSystemProgram(ui->cbOpenFile->isChecked());
    QDialog::accept();
}
