//---------------------------------------------------------------------------

#include <fmx.h>
#pragma hdrstop

#include "Unit2.h"
//---------------------------------------------------------------------------
#pragma package(smart_init)
#pragma resource "*.fmx"
TTimerPage *TimerPage;
int cnt=0;

//---------------------------------------------------------------------------
__fastcall TTimerPage::TTimerPage(TComponent* Owner)
	: TForm(Owner)
{
}
//---------------------------------------------------------------------------



void __fastcall TTimerPage::StopButtonClick(TObject *Sender)
{
	//db(공부시간저장테이블)에 저장(스탑-시작시간)
	LevelPanel->Visible=true;
	Timer1->Enabled=false;
	HourLabel->Text=0;
	MinLabel->Text=0;
	SecLabel->Text=0;
	cnt=0;

}
//---------------------------------------------------------------------------

void __fastcall TTimerPage::StartButtonClick(TObject *Sender)
{
	Timer1->Enabled=true;

}
//---------------------------------------------------------------------------

void __fastcall TTimerPage::Timer1Timer(TObject *Sender)
{
	cnt++;
	SecLabel->Text=cnt%60;
	MinLabel->Text=(cnt/60)%60;
	HourLabel->Text=cnt/3600;
}
//---------------------------------------------------------------------------


void __fastcall TTimerPage::PointSubmitButtonClick(TObject *Sender)
{
	LevelPanel->Visible=false;
	double level=0.0;
	String selectedText=LevelComboBox->Text;
	if(selectedText=="AP"||selectedText=="IB")
	{
		level=2.0;
	}
	else if(selectedText=="Honors")
	{
		level=1.5;
	}
	else
	{
		level=1.0;
    }
	ShowMessage("Your time has been saved.");
	//RESTRequest1->Resource="/DB-addpoint/?saved_timer="+cnt+"&course_point="+level;
    //RestRequest1->Execute();
}
//---------------------------------------------------------------------------

