//---------------------------------------------------------------------------

#ifndef Unit2H
#define Unit2H
//---------------------------------------------------------------------------
#include <System.Classes.hpp>
#include <FMX.Controls.hpp>
#include <FMX.Forms.hpp>
#include <FMX.Controls.Presentation.hpp>
#include <FMX.StdCtrls.hpp>
#include <FMX.Types.hpp>
#include <FMX.Objects.hpp>
#include <FMX.ListBox.hpp>
//---------------------------------------------------------------------------
class TTimerPage : public TForm
{
__published:	// IDE-managed Components
	TLabel *TimerPLabel;
	TButton *StartButton;
	TButton *StopButton;
	TTimer *Timer1;
	TLabel *MinLabel;
	TLabel *SecLabel;
	TLabel *Label1;
	TLabel *Label2;
	TPanel *LevelPanel;
	TComboBox *LevelComboBox;
	TLabel *LevelLabel;
	TButton *PointSubmitButton;
	TLabel *HourLabel;
	void __fastcall StopButtonClick(TObject *Sender);
	void __fastcall StartButtonClick(TObject *Sender);
	void __fastcall Timer1Timer(TObject *Sender);
	void __fastcall PointSubmitButtonClick(TObject *Sender);
private:	// User declarations
public:		// User declarations
	__fastcall TTimerPage(TComponent* Owner);
};
//---------------------------------------------------------------------------
extern PACKAGE TTimerPage *TimerPage;
//---------------------------------------------------------------------------
#endif
