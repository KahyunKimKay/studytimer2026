//---------------------------------------------------------------------------

#ifndef Unit1H
#define Unit1H
//---------------------------------------------------------------------------
#include <System.Classes.hpp>
#include <FMX.Controls.hpp>
#include <FMX.Forms.hpp>
#include <FMX.Controls.Presentation.hpp>
#include <FMX.StdCtrls.hpp>
#include <FMX.Types.hpp>
#include <FMX.Edit.hpp>
#include <FMX.Objects.hpp>
#include <Data.Bind.Components.hpp>
#include <Data.Bind.ObjectScope.hpp>
#include <Data.DB.hpp>
#include <FireDAC.Comp.Client.hpp>
#include <FireDAC.Comp.DataSet.hpp>
#include <FireDAC.DApt.Intf.hpp>
#include <FireDAC.DatS.hpp>
#include <FireDAC.Phys.Intf.hpp>
#include <FireDAC.Stan.Error.hpp>
#include <FireDAC.Stan.Intf.hpp>
#include <FireDAC.Stan.Option.hpp>
#include <FireDAC.Stan.Param.hpp>
#include <REST.Client.hpp>
#include <REST.Response.Adapter.hpp>
#include <REST.Types.hpp>
//---------------------------------------------------------------------------
class TLoginScreen : public TForm
{
__published:	// IDE-managed Components
	TButton *NewUserButton;
	TPanel *SignupPanel;
	TLabel *Signup;
	TLabel *UserNameSignUp;
	TEdit *TypeName;
	TEdit *TypeID;
	TEdit *Typepw;
	TButton *SignupButton;
	TLabel *UserID;
	TLabel *PasswordSignUp;
	TPanel *LoginPanel;
	TLabel *Label2;
	TEdit *EditPW;
	TLabel *Label3;
	TLabel *Pw;
	TButton *LoginButton;
	TPanel *MainPagePanel;
	TLabel *Label6;
	TImage *Image1;
	TLabel *Label7;
	TImage *Image2;
	TLabel *Label8;
	TImage *Image3;
	TLabel *Label10;
	TEdit *EditID;
	TEdit *TypeGrade;
	TEdit *TypeSchool;
	TLabel *SchoolNameSignup;
	TLabel *GradeSignup;
	TRESTClient *RESTClient1;
	TRESTRequest *RESTRequest1;
	TRESTResponse *RESTResponse1;
	TRESTResponseDataSetAdapter *RESTResponseDataSetAdapter1;
	TFDMemTable *FDMemTable1;
	void __fastcall NewUserButtonClick(TObject *Sender);
	void __fastcall SignupButtonClick(TObject *Sender);
	void __fastcall LoginButtonClick(TObject *Sender);
	void __fastcall Image1Click(TObject *Sender);
	void __fastcall Image3Click(TObject *Sender);
	void __fastcall Image2Click(TObject *Sender);
private:	// User declarations
public:		// User declarations
	__fastcall TLoginScreen(TComponent* Owner);
};
//---------------------------------------------------------------------------
extern PACKAGE TLoginScreen *LoginScreen;
//---------------------------------------------------------------------------
#endif
