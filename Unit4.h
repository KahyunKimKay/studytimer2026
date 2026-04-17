//---------------------------------------------------------------------------

#ifndef Unit4H
#define Unit4H
//---------------------------------------------------------------------------
#include <System.Classes.hpp>
#include <FMX.Controls.hpp>
#include <FMX.Forms.hpp>
#include <FMX.Controls.Presentation.hpp>
#include <FMX.StdCtrls.hpp>
#include <FMX.Types.hpp>
#include <FMX.Memo.hpp>
#include <FMX.Memo.Types.hpp>
#include <FMX.ScrollBox.hpp>
#include <FMX.ListBox.hpp>
//---------------------------------------------------------------------------
class TRankingPage : public TForm
{
__published:	// IDE-managed Components
	TLabel *RankingLabel;
	TPanel *Panel1;
	TPanel *Panel2;
	TPanel *Panel3;
	TPanel *Panel4;
	TPanel *Panel5;
	TPanel *Panel6;
	TPanel *Panel7;
	TPanel *Panel8;
	TPanel *Panel9;
	TPanel *Panel10;
	TComboBox *ComboBox1;
	TLabel *RangeLabel;
	TLabel *Rank1;
	TLabel *Label1;
	TLabel *Label2;
	TLabel *Label3;
	TLabel *Label4;
	TLabel *Label5;
	TLabel *Label6;
	TLabel *Label7;
	TLabel *Label8;
	TLabel *Label9;
	void __fastcall RankerInfoButtonClick(TObject *Sender);
private:	// User declarations
public:		// User declarations
	__fastcall TRankingPage(TComponent* Owner);
};
//---------------------------------------------------------------------------
extern PACKAGE TRankingPage *RankingPage;
//---------------------------------------------------------------------------
#endif
