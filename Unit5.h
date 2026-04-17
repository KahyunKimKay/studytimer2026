//---------------------------------------------------------------------------

#ifndef Unit5H
#define Unit5H
//---------------------------------------------------------------------------
#include <System.Classes.hpp>
#include <FMX.Controls.hpp>
#include <FMX.Forms.hpp>
#include <FMX.Controls.Presentation.hpp>
#include <FMX.StdCtrls.hpp>
#include <FMX.Types.hpp>
#include <FMX.Edit.hpp>
#include <FMX.Memo.hpp>
#include <FMX.Memo.Types.hpp>
#include <FMX.ScrollBox.hpp>
#include <FMX.Grid.hpp>
#include <FMX.Grid.Style.hpp>
#include <System.Rtti.hpp>
#include <FMX.ListBox.hpp>
#include <Data.Bind.Components.hpp>
#include <Data.Bind.DBScope.hpp>
#include <Data.Bind.EngExt.hpp>
#include <Data.Bind.Grid.hpp>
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
#include <Fmx.Bind.DBEngExt.hpp>
#include <Fmx.Bind.Editors.hpp>
#include <Fmx.Bind.Grid.hpp>
#include <REST.Client.hpp>
#include <REST.Response.Adapter.hpp>
#include <REST.Types.hpp>
#include <System.Bindings.Outputs.hpp>
//---------------------------------------------------------------------------
class TMyAccountPage : public TForm
{
__published:	// IDE-managed Components
	TPanel *MyAccountPanel;
	TLabel *myAccountLabel;
	TButton *SettingButton;
	TButton *StudyTipButton;
	TButton *ClassButton;
	TButton *MyRankingButton;
	TPanel *SettingPanel;
	TLabel *EditIDLabel;
	TLabel *EditGradeLabel;
	TLabel *EditPWLabel;
	TLabel *EditNameLabel;
	TLabel *EditSchoolLabel;
	TButton *SaveEditButton;
	TEdit *IDEdit;
	TEdit *SchoolEdit;
	TEdit *GradeEdit;
	TEdit *NameEdit;
	TEdit *pwEdit;
	TLabel *Label1;
	TPanel *StudyTipPanel;
	TLabel *StudyTipLabel;
	TLabel *WriteStudyTipLabel;
	TLabel *ECLabel;
	TMemo *TipMemo;
	TMemo *ECMemo;
	TButton *SaveEditButton2;
	TPanel *ClassPanel;
	TLabel *ClassLabel;
	TPanel *RankingPanel;
	TLabel *RankingLabel;
	TButton *AddClassButton;
	TPanel *AddClassPanel;
	TLabel *ClassNameLabel;
	TMemo *CourseNameMemo;
	TComboBox *NameComboBox;
	TLabel *LevelLabel;
	TButton *AddButton;
	TButton *xbutton;
	TRESTClient *RESTClient1;
	TRESTRequest *RESTRequest1;
	TRESTResponse *RESTResponse1;
	TRESTResponseDataSetAdapter *RESTResponseDataSetAdapter1;
	TFDMemTable *FDMemTable1;
	TStringGrid *StringGrid1;
	TBindSourceDB *BindSourceDB1;
	TBindingsList *BindingsList1;
	TLinkGridToDataSource *LinkGridToDataSourceBindSourceDB1;
	TStringGrid *StringGrid2;
	void __fastcall SettingButtonClick(TObject *Sender);
	void __fastcall SaveEditButtonClick(TObject *Sender);
	void __fastcall SaveEditButton2Click(TObject *Sender);
	void __fastcall StudyTipButtonClick(TObject *Sender);
	void __fastcall ClassButtonClick(TObject *Sender);
	void __fastcall AddClassButtonClick(TObject *Sender);
	void __fastcall AddButtonClick(TObject *Sender);
	void __fastcall MyRankingButtonClick(TObject *Sender);
private:	// User declarations
public:		// User declarations
	__fastcall TMyAccountPage(TComponent* Owner);
};
//---------------------------------------------------------------------------
extern PACKAGE TMyAccountPage *MyAccountPage;
//---------------------------------------------------------------------------
#endif
