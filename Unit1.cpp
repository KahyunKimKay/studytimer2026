//---------------------------------------------------------------------------

#include <fmx.h>
#pragma hdrstop

#include "Unit1.h"
#include "Unit2.h"
#include "Unit4.h"
#include "Unit5.h"
//---------------------------------------------------------------------------
#pragma package(smart_init)
#pragma resource "*.fmx"
TLoginScreen *LoginScreen;
//---------------------------------------------------------------------------
__fastcall TLoginScreen::TLoginScreen(TComponent* Owner)
	: TForm(Owner)
{




}
//---------------------------------------------------------------------------

void __fastcall TLoginScreen::NewUserButtonClick(TObject *Sender)
{
	SignupPanel->Visible=True;
	LoginPanel->Visible=False;
}
//---------------------------------------------------------------------------





void __fastcall TLoginScreen::SignupButtonClick(TObject *Sender)
{
	LoginPanel->Visible=true;
	SignupPanel->Visible=false;
	//RESTRequest1->Resource="/DB-insertsignup/?user_id="+TypeID->Text+"&pw="+TypePW->Text+"&user_name="+TypeName->Text+"&grade="+TypeGrade+"&school="+TypeSchool;
	//RESTRequest1->Execute();
}
//---------------------------------------------------------------------------

void __fastcall TLoginScreen::LoginButtonClick(TObject *Sender)
{
	LoginPanel->Visible=false;
	MainPagePanel->Visible=true;
	//유저정보 API 불러와서 로그인 성공하면 MainPagePanel로 넘어가기
	RESTRequest1->Resource="/DB-searchlogin/?user_id="+EditID->Text+"&pw="+EditPW->Text;
	RESTRequest1->Execute();
	//실패시 showmessage
	if(RESTResponse1->Content.Pos("no info"))
	{
		ShowMessage("Your ID or password is invalid.");
	}
	else
	{
		ShowMessage("Login Success");
    }
}
//---------------------------------------------------------------------------




void __fastcall TLoginScreen::Image1Click(TObject *Sender)
{
	TimerPage->Show();

}
//---------------------------------------------------------------------------


//---------------------------------------------------------------------------

void __fastcall TLoginScreen::Image3Click(TObject *Sender)
{
	MyAccountPage->Show();
}
//---------------------------------------------------------------------------

void __fastcall TLoginScreen::Image2Click(TObject *Sender)
{
	RankingPage->Show();
}
//---------------------------------------------------------------------------


