// Copyright Copyright (c) Kang Lin studio, All Rights Reserved
// Author Kang Lin <kl222@126.com>

#pragma once

#include <QDialog>
#include "ParameterLog.h"

namespace Ui {
class CDlgSettingsLog;
}

/*!
 * \brief Set filter dialog
 * \ingroup INTERNAL_API
 */
class CDlgSettingsLog : public QDialog
{
    Q_OBJECT
    
public:
    explicit CDlgSettingsLog(RabbitCommon::CParameterLog* pPara,
                           QWidget *parent = nullptr);
    ~CDlgSettingsLog();

private slots:    
    void on_leInclude_editingFinished();
    void on_leExclude_editingFinished();

private:
    Ui::CDlgSettingsLog *ui;
    RabbitCommon::CParameterLog* m_pPara;
    // QDialog interface
public slots:
    virtual void accept() override;
};
