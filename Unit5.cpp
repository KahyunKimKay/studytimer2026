//---------------------------------------------------------------------------

#include <fmx.h>
#pragma hdrstop

#include "Unit5.h"
//---------------------------------------------------------------------------
#pragma package(smart_init)
#pragma resource "*.fmx"
TMyAccountPage *MyAccountPage;
//---------------------------------------------------------------------------
__fastcall TMyAccountPage::TMyAccountPage(TComponent* Owner)
	: TForm(Owner)
{
}
//---------------------------------------------------------------------------
void __fastcall TMyAccountPage::SettingButtonClick(TObject *Sender)
{
    SettingPanel->Visible=true;
}
//---------------------------------------------------------------------------
void __fastcall TMyAccountPage::SaveEditButtonClick(TObject *Sender)
{
	SettingPanel->Visible=false;
	ShowMessage("Your edit has been saved.");
}
//---------------------------------------------------------------------------
void __fastcall TMyAccountPage::SaveEditButton2Click(TObject *Sender)
{
	StudyTipPanel->Visible=false;
	ShowMessage("Your edit has been saved.");
}
//---------------------------------------------------------------------------
void __fastcall TMyAccountPage::StudyTipButtonClick(TObject *Sender)
{
    StudyTipPanel->Visible=true;
}
//---------------------------------------------------------------------------
void __fastcall TMyAccountPage::ClassButtonClick(TObject *Sender)
{
    ClassPanel->Visible=true;
}
//---------------------------------------------------------------------------
void __fastcall TMyAccountPage::AddClassButtonClick(TObject *Sender)
{
    AddClassPanel->Visible=true;
}
//---------------------------------------------------------------------------
void __fastcall TMyAccountPage::AddButtonClick(TObject *Sender)
{	AddClassPanel->Visible=false;
	ShowMessage("Your edit has been saved.");
}
//---------------------------------------------------------------------------
void __fastcall TMyAccountPage::MyRankingButtonClick(TObject *Sender)
{
	RankingPanel->Visible=true;
    for (int i = 0; i < StringGrid1->ColumnCount; i++)
	{
		StringGrid1->Columns[i]->Width = 100;//¼öÄ¡
	}
}
//---------------------------------------------------------------------------
