#pragma once

#include <Windows.h>
#include <msclr/marshal.h>
#include <msclr/marshal_cppstd.h>

namespace wordulya {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;
	using namespace System::IO;
	using namespace System::Drawing::Imaging;
	using namespace msclr::interop;

	/// <summary>
	/// Сводка для MyForm
	/// </summary>
	public ref class MyForm : public System::Windows::Forms::Form
	{
	public:
		MyForm(void)
		{
			InitializeComponent();
			InitializeCustomFonts();
		}

	protected:
		/// <summary>
		/// Освободить все используемые ресурсы.
		/// </summary>
		~MyForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::MenuStrip^ menuStrip1;
	protected:
	private: System::Windows::Forms::ToolStripMenuItem^ калькуляторToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ документToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ опросToolStripMenuItem;
	private: System::Windows::Forms::Panel^ panel1;
	private: System::Windows::Forms::Panel^ panel2;
	private: System::Windows::Forms::RichTextBox^ richTextBox1;
	private: System::Windows::Forms::Panel^ FontPanel;
	private: System::Windows::Forms::Panel^ FilePanel;



	private: System::Windows::Forms::Panel^ panel4;
	private: System::Windows::Forms::Panel^ panel6;
	private: System::Windows::Forms::Panel^ panel7;
	private: System::Windows::Forms::Button^ button1;
	private: System::Windows::Forms::Button^ Open;
	private: System::Windows::Forms::Button^ button2;
	private: System::Windows::Forms::Button^ button3;
	private: System::Windows::Forms::Button^ button4;
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::Label^ label3;
	private: System::Windows::Forms::Button^ button5;
	private: System::Windows::Forms::Button^ button6;
	private: System::Windows::Forms::ComboBox^ comboBox1;
	private: System::Windows::Forms::ComboBox^ comboBox2;
	private: System::Windows::Forms::Label^ label4;
	private: System::Windows::Forms::ColorDialog^ colorDialog1;
	private: System::Windows::Forms::FontDialog^ fontDialog1;
	private: System::Windows::Forms::Button^ button9;
	private: System::Windows::Forms::Button^ button8;
	private: System::Windows::Forms::Button^ button7;

	private: System::Windows::Forms::Button^ button10;
	private: System::Windows::Forms::Button^ button11;


	private: System::Windows::Forms::SaveFileDialog^ saveFileDialog1;
	private: System::Windows::Forms::OpenFileDialog^ openFileDialog1;
	private: System::Windows::Forms::Button^ button12;
	private: System::Windows::Forms::Button^ button14;
	private: System::Windows::Forms::Button^ button13;

	private:
		/// <summary>
		/// Обязательная переменная конструктора.
		/// </summary>
		System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code
		/// <summary>
		/// Требуемый метод для поддержки конструктора — не изменяйте 
		/// содержимое этого метода с помощью редактора кода.
		/// </summary>
		void InitializeComponent(void)
		{
			this->menuStrip1 = (gcnew System::Windows::Forms::MenuStrip());
			this->документToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->калькуляторToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->опросToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->panel1 = (gcnew System::Windows::Forms::Panel());
			this->FontPanel = (gcnew System::Windows::Forms::Panel());
			this->button12 = (gcnew System::Windows::Forms::Button());
			this->button11 = (gcnew System::Windows::Forms::Button());
			this->button10 = (gcnew System::Windows::Forms::Button());
			this->comboBox2 = (gcnew System::Windows::Forms::ComboBox());
			this->comboBox1 = (gcnew System::Windows::Forms::ComboBox());
			this->button6 = (gcnew System::Windows::Forms::Button());
			this->button5 = (gcnew System::Windows::Forms::Button());
			this->button4 = (gcnew System::Windows::Forms::Button());
			this->button3 = (gcnew System::Windows::Forms::Button());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->FilePanel = (gcnew System::Windows::Forms::Panel());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->button2 = (gcnew System::Windows::Forms::Button());
			this->button1 = (gcnew System::Windows::Forms::Button());
			this->Open = (gcnew System::Windows::Forms::Button());
			this->panel4 = (gcnew System::Windows::Forms::Panel());
			this->panel6 = (gcnew System::Windows::Forms::Panel());
			this->button14 = (gcnew System::Windows::Forms::Button());
			this->button13 = (gcnew System::Windows::Forms::Button());
			this->button7 = (gcnew System::Windows::Forms::Button());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->panel7 = (gcnew System::Windows::Forms::Panel());
			this->button9 = (gcnew System::Windows::Forms::Button());
			this->button8 = (gcnew System::Windows::Forms::Button());
			this->label4 = (gcnew System::Windows::Forms::Label());
			this->panel2 = (gcnew System::Windows::Forms::Panel());
			this->richTextBox1 = (gcnew System::Windows::Forms::RichTextBox());
			this->colorDialog1 = (gcnew System::Windows::Forms::ColorDialog());
			this->fontDialog1 = (gcnew System::Windows::Forms::FontDialog());
			this->saveFileDialog1 = (gcnew System::Windows::Forms::SaveFileDialog());
			this->openFileDialog1 = (gcnew System::Windows::Forms::OpenFileDialog());
			this->menuStrip1->SuspendLayout();
			this->panel1->SuspendLayout();
			this->FontPanel->SuspendLayout();
			this->FilePanel->SuspendLayout();
			this->panel6->SuspendLayout();
			this->panel7->SuspendLayout();
			this->panel2->SuspendLayout();
			this->SuspendLayout();
			// 
			// menuStrip1
			// 
			this->menuStrip1->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(87)),
				static_cast<System::Int32>(static_cast<System::Byte>(154)));
			this->menuStrip1->Items->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(3) {
				this->документToolStripMenuItem,
					this->калькуляторToolStripMenuItem, this->опросToolStripMenuItem
			});
			this->menuStrip1->Location = System::Drawing::Point(0, 0);
			this->menuStrip1->Name = L"menuStrip1";
			this->menuStrip1->Size = System::Drawing::Size(840, 28);
			this->menuStrip1->TabIndex = 0;
			this->menuStrip1->Text = L"menuStrip";
			// 
			// документToolStripMenuItem
			// 
			this->документToolStripMenuItem->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->документToolStripMenuItem->ForeColor = System::Drawing::Color::White;
			this->документToolStripMenuItem->Name = L"документToolStripMenuItem";
			this->документToolStripMenuItem->Size = System::Drawing::Size(88, 24);
			this->документToolStripMenuItem->Text = L"Документ";
			// 
			// калькуляторToolStripMenuItem
			// 
			this->калькуляторToolStripMenuItem->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11.25F, System::Drawing::FontStyle::Regular,
				System::Drawing::GraphicsUnit::Point, static_cast<System::Byte>(204)));
			this->калькуляторToolStripMenuItem->ForeColor = System::Drawing::Color::White;
			this->калькуляторToolStripMenuItem->Name = L"калькуляторToolStripMenuItem";
			this->калькуляторToolStripMenuItem->Size = System::Drawing::Size(108, 24);
			this->калькуляторToolStripMenuItem->Text = L"Калькулятор";
			// 
			// опросToolStripMenuItem
			// 
			this->опросToolStripMenuItem->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->опросToolStripMenuItem->ForeColor = System::Drawing::Color::White;
			this->опросToolStripMenuItem->Name = L"опросToolStripMenuItem";
			this->опросToolStripMenuItem->Size = System::Drawing::Size(66, 24);
			this->опросToolStripMenuItem->Text = L"Опрос";
			// 
			// panel1
			// 
			this->panel1->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(64)), static_cast<System::Int32>(static_cast<System::Byte>(64)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->panel1->Controls->Add(this->FontPanel);
			this->panel1->Controls->Add(this->FilePanel);
			this->panel1->Location = System::Drawing::Point(0, 28);
			this->panel1->Name = L"panel1";
			this->panel1->Size = System::Drawing::Size(840, 121);
			this->panel1->TabIndex = 1;
			// 
			// FontPanel
			// 
			this->FontPanel->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(44)), static_cast<System::Int32>(static_cast<System::Byte>(44)),
				static_cast<System::Int32>(static_cast<System::Byte>(44)));
			this->FontPanel->Controls->Add(this->button12);
			this->FontPanel->Controls->Add(this->button11);
			this->FontPanel->Controls->Add(this->button10);
			this->FontPanel->Controls->Add(this->comboBox2);
			this->FontPanel->Controls->Add(this->comboBox1);
			this->FontPanel->Controls->Add(this->button6);
			this->FontPanel->Controls->Add(this->button5);
			this->FontPanel->Controls->Add(this->button4);
			this->FontPanel->Controls->Add(this->button3);
			this->FontPanel->Controls->Add(this->label2);
			this->FontPanel->Location = System::Drawing::Point(127, 0);
			this->FontPanel->Name = L"FontPanel";
			this->FontPanel->Size = System::Drawing::Size(270, 118);
			this->FontPanel->TabIndex = 4;
			// 
			// button12
			// 
			this->button12->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(64)), static_cast<System::Int32>(static_cast<System::Byte>(64)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->button12->FlatAppearance->BorderColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(64)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)), static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->button12->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->button12->Font = (gcnew System::Drawing::Font(L"Arial", 8.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button12->ForeColor = System::Drawing::Color::Silver;
			this->button12->Location = System::Drawing::Point(7, 39);
			this->button12->Name = L"button12";
			this->button12->Size = System::Drawing::Size(170, 23);
			this->button12->TabIndex = 18;
			this->button12->Text = L"Выбрать шрифт";
			this->button12->UseVisualStyleBackColor = false;
			this->button12->Click += gcnew System::EventHandler(this, &MyForm::button12_Click);
			// 
			// button11
			// 
			this->button11->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(64)), static_cast<System::Int32>(static_cast<System::Byte>(64)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->button11->FlatAppearance->BorderColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(64)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)), static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->button11->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->button11->Font = (gcnew System::Drawing::Font(L"Arial", 8.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button11->ForeColor = System::Drawing::Color::Silver;
			this->button11->Location = System::Drawing::Point(183, 53);
			this->button11->Name = L"button11";
			this->button11->Size = System::Drawing::Size(80, 38);
			this->button11->TabIndex = 17;
			this->button11->Text = L"Цвет текста";
			this->button11->UseVisualStyleBackColor = false;
			this->button11->Click += gcnew System::EventHandler(this, &MyForm::button11_Click);
			// 
			// button10
			// 
			this->button10->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(64)), static_cast<System::Int32>(static_cast<System::Byte>(64)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->button10->FlatAppearance->BorderColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(64)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)), static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->button10->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->button10->Font = (gcnew System::Drawing::Font(L"Arial", 8.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button10->ForeColor = System::Drawing::Color::Silver;
			this->button10->Location = System::Drawing::Point(183, 9);
			this->button10->Name = L"button10";
			this->button10->Size = System::Drawing::Size(80, 38);
			this->button10->TabIndex = 16;
			this->button10->Text = L"Цвет фона";
			this->button10->UseVisualStyleBackColor = false;
			this->button10->Click += gcnew System::EventHandler(this, &MyForm::button10_Click);
			// 
			// comboBox2
			// 
			this->comboBox2->BackColor = System::Drawing::Color::White;
			this->comboBox2->DropDownStyle = System::Windows::Forms::ComboBoxStyle::DropDownList;
			this->comboBox2->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->comboBox2->ForeColor = System::Drawing::Color::Black;
			this->comboBox2->FormattingEnabled = true;
			this->comboBox2->Items->AddRange(gcnew cli::array< System::Object^  >(12) {
				L"8", L"9", L"10", L"11", L"12", L"14", L"16",
					L"18", L"20", L"22", L"24", L"26"
			});
			this->comboBox2->Location = System::Drawing::Point(117, 9);
			this->comboBox2->Name = L"comboBox2";
			this->comboBox2->Size = System::Drawing::Size(60, 24);
			this->comboBox2->TabIndex = 14;
			this->comboBox2->SelectedIndexChanged += gcnew System::EventHandler(this, &MyForm::comboBox2_SelectedIndexChanged);
			// 
			// comboBox1
			// 
			this->comboBox1->BackColor = System::Drawing::Color::White;
			this->comboBox1->DropDownStyle = System::Windows::Forms::ComboBoxStyle::DropDownList;
			this->comboBox1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->comboBox1->ForeColor = System::Drawing::Color::Black;
			this->comboBox1->FormattingEnabled = true;
			this->comboBox1->Location = System::Drawing::Point(7, 9);
			this->comboBox1->Name = L"comboBox1";
			this->comboBox1->Size = System::Drawing::Size(104, 24);
			this->comboBox1->TabIndex = 13;
			this->comboBox1->SelectedIndexChanged += gcnew System::EventHandler(this, &MyForm::comboBox1_SelectedIndexChanged);
			// 
			// button6
			// 
			this->button6->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(64)), static_cast<System::Int32>(static_cast<System::Byte>(64)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->button6->FlatAppearance->BorderColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(64)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)), static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->button6->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->button6->Font = (gcnew System::Drawing::Font(L"Arial", 8.25F, static_cast<System::Drawing::FontStyle>((System::Drawing::FontStyle::Bold | System::Drawing::FontStyle::Strikeout)),
				System::Drawing::GraphicsUnit::Point, static_cast<System::Byte>(204)));
			this->button6->ForeColor = System::Drawing::Color::Silver;
			this->button6->Location = System::Drawing::Point(117, 68);
			this->button6->Name = L"button6";
			this->button6->Size = System::Drawing::Size(60, 23);
			this->button6->TabIndex = 11;
			this->button6->Text = L"Зачёрк";
			this->button6->UseVisualStyleBackColor = false;
			this->button6->Click += gcnew System::EventHandler(this, &MyForm::button6_Click);
			// 
			// button5
			// 
			this->button5->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(64)), static_cast<System::Int32>(static_cast<System::Byte>(64)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->button5->FlatAppearance->BorderColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(64)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)), static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->button5->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->button5->Font = (gcnew System::Drawing::Font(L"Arial", 8.25F, static_cast<System::Drawing::FontStyle>((System::Drawing::FontStyle::Bold | System::Drawing::FontStyle::Underline)),
				System::Drawing::GraphicsUnit::Point, static_cast<System::Byte>(204)));
			this->button5->ForeColor = System::Drawing::Color::Silver;
			this->button5->Location = System::Drawing::Point(77, 68);
			this->button5->Name = L"button5";
			this->button5->Size = System::Drawing::Size(35, 23);
			this->button5->TabIndex = 10;
			this->button5->Text = L"_";
			this->button5->UseVisualStyleBackColor = false;
			this->button5->Click += gcnew System::EventHandler(this, &MyForm::button5_Click);
			// 
			// button4
			// 
			this->button4->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(64)), static_cast<System::Int32>(static_cast<System::Byte>(64)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->button4->FlatAppearance->BorderColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(64)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)), static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->button4->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->button4->Font = (gcnew System::Drawing::Font(L"Arial", 8.25F, static_cast<System::Drawing::FontStyle>((System::Drawing::FontStyle::Bold | System::Drawing::FontStyle::Italic)),
				System::Drawing::GraphicsUnit::Point, static_cast<System::Byte>(204)));
			this->button4->ForeColor = System::Drawing::Color::Silver;
			this->button4->Location = System::Drawing::Point(47, 68);
			this->button4->Name = L"button4";
			this->button4->Size = System::Drawing::Size(24, 23);
			this->button4->TabIndex = 9;
			this->button4->Text = L"К";
			this->button4->UseVisualStyleBackColor = false;
			this->button4->Click += gcnew System::EventHandler(this, &MyForm::button4_Click);
			// 
			// button3
			// 
			this->button3->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(64)), static_cast<System::Int32>(static_cast<System::Byte>(64)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->button3->FlatAppearance->BorderColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(64)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)), static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->button3->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->button3->Font = (gcnew System::Drawing::Font(L"Arial", 8.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button3->ForeColor = System::Drawing::Color::Silver;
			this->button3->Location = System::Drawing::Point(7, 68);
			this->button3->Name = L"button3";
			this->button3->Size = System::Drawing::Size(34, 23);
			this->button3->TabIndex = 8;
			this->button3->Text = L"Ж";
			this->button3->UseVisualStyleBackColor = false;
			this->button3->Click += gcnew System::EventHandler(this, &MyForm::button3_Click);
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->ForeColor = System::Drawing::Color::Silver;
			this->label2->Location = System::Drawing::Point(115, 100);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(41, 13);
			this->label2->TabIndex = 8;
			this->label2->Text = L"Шрифт";
			// 
			// FilePanel
			// 
			this->FilePanel->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(44)), static_cast<System::Int32>(static_cast<System::Byte>(44)),
				static_cast<System::Int32>(static_cast<System::Byte>(44)));
			this->FilePanel->Controls->Add(this->label1);
			this->FilePanel->Controls->Add(this->button2);
			this->FilePanel->Controls->Add(this->button1);
			this->FilePanel->Controls->Add(this->Open);
			this->FilePanel->Controls->Add(this->panel4);
			this->FilePanel->Location = System::Drawing::Point(0, 0);
			this->FilePanel->Name = L"FilePanel";
			this->FilePanel->Size = System::Drawing::Size(125, 118);
			this->FilePanel->TabIndex = 2;
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->ForeColor = System::Drawing::Color::Silver;
			this->label1->Location = System::Drawing::Point(41, 100);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(36, 13);
			this->label1->TabIndex = 7;
			this->label1->Text = L"Файл";
			// 
			// button2
			// 
			this->button2->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(64)), static_cast<System::Int32>(static_cast<System::Byte>(64)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->button2->FlatAppearance->BorderColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(64)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)), static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->button2->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->button2->ForeColor = System::Drawing::Color::Silver;
			this->button2->Location = System::Drawing::Point(9, 68);
			this->button2->Name = L"button2";
			this->button2->Size = System::Drawing::Size(107, 23);
			this->button2->TabIndex = 6;
			this->button2->Text = L"Сохранить как";
			this->button2->UseVisualStyleBackColor = false;
			this->button2->Click += gcnew System::EventHandler(this, &MyForm::button2_Click);
			// 
			// button1
			// 
			this->button1->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(64)), static_cast<System::Int32>(static_cast<System::Byte>(64)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->button1->FlatAppearance->BorderColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(64)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)), static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->button1->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->button1->ForeColor = System::Drawing::Color::Silver;
			this->button1->Location = System::Drawing::Point(9, 39);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(107, 23);
			this->button1->TabIndex = 5;
			this->button1->Text = L"Сохранить";
			this->button1->UseVisualStyleBackColor = false;
			this->button1->Click += gcnew System::EventHandler(this, &MyForm::button1_Click);
			// 
			// Open
			// 
			this->Open->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(64)), static_cast<System::Int32>(static_cast<System::Byte>(64)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->Open->FlatAppearance->BorderColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(64)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)), static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->Open->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->Open->ForeColor = System::Drawing::Color::Silver;
			this->Open->Location = System::Drawing::Point(9, 9);
			this->Open->Name = L"Open";
			this->Open->Size = System::Drawing::Size(107, 23);
			this->Open->TabIndex = 4;
			this->Open->Text = L"Открыть";
			this->Open->UseVisualStyleBackColor = false;
			this->Open->Click += gcnew System::EventHandler(this, &MyForm::Open_Click);
			// 
			// panel4
			// 
			this->panel4->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(44)), static_cast<System::Int32>(static_cast<System::Byte>(44)),
				static_cast<System::Int32>(static_cast<System::Byte>(44)));
			this->panel4->Location = System::Drawing::Point(131, 0);
			this->panel4->Name = L"panel4";
			this->panel4->Size = System::Drawing::Size(125, 100);
			this->panel4->TabIndex = 3;
			// 
			// panel6
			// 
			this->panel6->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(44)), static_cast<System::Int32>(static_cast<System::Byte>(44)),
				static_cast<System::Int32>(static_cast<System::Byte>(44)));
			this->panel6->Controls->Add(this->button14);
			this->panel6->Controls->Add(this->button13);
			this->panel6->Controls->Add(this->button7);
			this->panel6->Controls->Add(this->label3);
			this->panel6->Location = System::Drawing::Point(400, 28);
			this->panel6->Name = L"panel6";
			this->panel6->Size = System::Drawing::Size(100, 118);
			this->panel6->TabIndex = 5;
			// 
			// button14
			// 
			this->button14->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(64)), static_cast<System::Int32>(static_cast<System::Byte>(64)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->button14->FlatAppearance->BorderColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(64)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)), static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->button14->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->button14->Font = (gcnew System::Drawing::Font(L"Arial", 8.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->button14->ForeColor = System::Drawing::Color::Silver;
			this->button14->Location = System::Drawing::Point(7, 68);
			this->button14->Name = L"button14";
			this->button14->Size = System::Drawing::Size(85, 24);
			this->button14->TabIndex = 17;
			this->button14->Text = L"Центр";
			this->button14->UseVisualStyleBackColor = false;
			this->button14->Click += gcnew System::EventHandler(this, &MyForm::button14_Click);
			// 
			// button13
			// 
			this->button13->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(64)), static_cast<System::Int32>(static_cast<System::Byte>(64)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->button13->FlatAppearance->BorderColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(64)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)), static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->button13->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->button13->Font = (gcnew System::Drawing::Font(L"Arial", 8.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->button13->ForeColor = System::Drawing::Color::Silver;
			this->button13->Location = System::Drawing::Point(7, 39);
			this->button13->Name = L"button13";
			this->button13->Size = System::Drawing::Size(85, 24);
			this->button13->TabIndex = 16;
			this->button13->Text = L"Правый край";
			this->button13->UseVisualStyleBackColor = false;
			this->button13->Click += gcnew System::EventHandler(this, &MyForm::button13_Click);
			// 
			// button7
			// 
			this->button7->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(64)), static_cast<System::Int32>(static_cast<System::Byte>(64)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->button7->FlatAppearance->BorderColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(64)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)), static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->button7->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->button7->Font = (gcnew System::Drawing::Font(L"Arial", 8.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->button7->ForeColor = System::Drawing::Color::Silver;
			this->button7->Location = System::Drawing::Point(7, 9);
			this->button7->Name = L"button7";
			this->button7->Size = System::Drawing::Size(85, 24);
			this->button7->TabIndex = 15;
			this->button7->Text = L"Левый край";
			this->button7->UseVisualStyleBackColor = false;
			this->button7->Click += gcnew System::EventHandler(this, &MyForm::button7_Click);
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->ForeColor = System::Drawing::Color::Silver;
			this->label3->Location = System::Drawing::Point(31, 100);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(38, 13);
			this->label3->TabIndex = 9;
			this->label3->Text = L"Абзац";
			// 
			// panel7
			// 
			this->panel7->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(44)), static_cast<System::Int32>(static_cast<System::Byte>(44)),
				static_cast<System::Int32>(static_cast<System::Byte>(44)));
			this->panel7->Controls->Add(this->button9);
			this->panel7->Controls->Add(this->button8);
			this->panel7->Controls->Add(this->label4);
			this->panel7->Location = System::Drawing::Point(502, 28);
			this->panel7->Name = L"panel7";
			this->panel7->Size = System::Drawing::Size(338, 118);
			this->panel7->TabIndex = 6;
			// 
			// button9
			// 
			this->button9->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(64)), static_cast<System::Int32>(static_cast<System::Byte>(64)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->button9->FlatAppearance->BorderColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(64)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)), static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->button9->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->button9->Font = (gcnew System::Drawing::Font(L"Arial", 8.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button9->ForeColor = System::Drawing::Color::Silver;
			this->button9->Location = System::Drawing::Point(200, 9);
			this->button9->Name = L"button9";
			this->button9->Size = System::Drawing::Size(134, 82);
			this->button9->TabIndex = 17;
			this->button9->Text = L"Выбрать файл изображения";
			this->button9->UseVisualStyleBackColor = false;
			this->button9->Click += gcnew System::EventHandler(this, &MyForm::button9_Click);
			// 
			// button8
			// 
			this->button8->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(64)), static_cast<System::Int32>(static_cast<System::Byte>(64)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->button8->FlatAppearance->BorderColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(64)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)), static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->button8->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->button8->Font = (gcnew System::Drawing::Font(L"Arial", 8.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button8->ForeColor = System::Drawing::Color::Silver;
			this->button8->Location = System::Drawing::Point(7, 9);
			this->button8->Name = L"button8";
			this->button8->Size = System::Drawing::Size(187, 82);
			this->button8->TabIndex = 16;
			this->button8->Text = L"Вставить изображение\r\nиз буфера обмена";
			this->button8->UseVisualStyleBackColor = false;
			this->button8->Click += gcnew System::EventHandler(this, &MyForm::button8_Click);
			// 
			// label4
			// 
			this->label4->AutoSize = true;
			this->label4->ForeColor = System::Drawing::Color::Silver;
			this->label4->Location = System::Drawing::Point(131, 100);
			this->label4->Name = L"label4";
			this->label4->Size = System::Drawing::Size(77, 13);
			this->label4->TabIndex = 10;
			this->label4->Text = L"Изображение";
			// 
			// panel2
			// 
			this->panel2->BackColor = System::Drawing::Color::White;
			this->panel2->Controls->Add(this->richTextBox1);
			this->panel2->Location = System::Drawing::Point(116, 166);
			this->panel2->Name = L"panel2";
			this->panel2->Size = System::Drawing::Size(594, 729);
			this->panel2->TabIndex = 2;
			// 
			// richTextBox1
			// 
			this->richTextBox1->BackColor = System::Drawing::Color::White;
			this->richTextBox1->BorderStyle = System::Windows::Forms::BorderStyle::None;
			this->richTextBox1->Font = (gcnew System::Drawing::Font(L"Times New Roman", 11.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->richTextBox1->ForeColor = System::Drawing::Color::Black;
			this->richTextBox1->Location = System::Drawing::Point(30, 27);
			this->richTextBox1->Name = L"richTextBox1";
			this->richTextBox1->ScrollBars = System::Windows::Forms::RichTextBoxScrollBars::ForcedVertical;
			this->richTextBox1->Size = System::Drawing::Size(544, 691);
			this->richTextBox1->TabIndex = 0;
			this->richTextBox1->Text = L"";
			// 
			// colorDialog1
			// 
			this->colorDialog1->AnyColor = true;
			this->colorDialog1->Color = System::Drawing::Color::DimGray;
			this->colorDialog1->FullOpen = true;
			// 
			// saveFileDialog1
			// 
			this->saveFileDialog1->DefaultExt = L"rtf";
			this->saveFileDialog1->Filter = L"RTF файлы (*.rtf)|*.rtf|Все файлы (*.*)|*.*";
			// 
			// openFileDialog1
			// 
			this->openFileDialog1->DefaultExt = L"rtf";
			this->openFileDialog1->Filter = L"RTF файлы (*.rtf)|*.rtf|Все файлы (*.*)|*.*";
			// 
			// MyForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(34)), static_cast<System::Int32>(static_cast<System::Byte>(34)),
				static_cast<System::Int32>(static_cast<System::Byte>(34)));
			this->ClientSize = System::Drawing::Size(840, 894);
			this->Controls->Add(this->panel7);
			this->Controls->Add(this->panel6);
			this->Controls->Add(this->panel2);
			this->Controls->Add(this->panel1);
			this->Controls->Add(this->menuStrip1);
			this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::FixedSingle;
			this->MainMenuStrip = this->menuStrip1;
			this->Name = L"MyForm";
			this->Text = L"Wordulya";
			this->Load += gcnew System::EventHandler(this, &MyForm::MyForm_Load);
			this->menuStrip1->ResumeLayout(false);
			this->menuStrip1->PerformLayout();
			this->panel1->ResumeLayout(false);
			this->FontPanel->ResumeLayout(false);
			this->FontPanel->PerformLayout();
			this->FilePanel->ResumeLayout(false);
			this->FilePanel->PerformLayout();
			this->panel6->ResumeLayout(false);
			this->panel6->PerformLayout();
			this->panel7->ResumeLayout(false);
			this->panel7->PerformLayout();
			this->panel2->ResumeLayout(false);
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion

	private: void InitializeCustomFonts() {
		// Заполнение ComboBox шрифтов
		comboBox1->Items->Clear();
		System::Drawing::Text::InstalledFontCollection^ fonts = gcnew System::Drawing::Text::InstalledFontCollection();
		for each (System::Drawing::FontFamily ^ fontFamily in fonts->Families) {
			comboBox1->Items->Add(fontFamily->Name);
		}
		if (comboBox1->Items->Count > 0) {
			comboBox1->SelectedIndex = 0;
			// Найти Times New Roman
			for (int i = 0; i < comboBox1->Items->Count; i++) {
				if (comboBox1->Items[i]->ToString() == L"Times New Roman") {
					comboBox1->SelectedIndex = i;
					break;
				}
			}
		}

		// Заполнение ComboBox размеров шрифта
		if (comboBox2->Items->Count > 0) {
			comboBox2->SelectedItem = L"11";
		}
	}

	private: System::Void MyForm_Load(System::Object^ sender, System::EventArgs^ e) {
	}

	private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) {
		// Сохранить
		if (saveFileDialog1->ShowDialog() == System::Windows::Forms::DialogResult::OK) {
			try {
				richTextBox1->SaveFile(saveFileDialog1->FileName, RichTextBoxStreamType::RichText);
				MessageBox::Show(L"Файл успешно сохранен!", L"Сохранение", MessageBoxButtons::OK, MessageBoxIcon::Information);
			}
			catch (Exception^ ex) {
				MessageBox::Show(L"Ошибка при сохранении файла: " + ex->Message, L"Ошибка", MessageBoxButtons::OK, MessageBoxIcon::Error);
			}
		}
	}

	private: System::Void button2_Click(System::Object^ sender, System::EventArgs^ e) {
		// Сохранить как
		saveFileDialog1->FileName = L"";
		if (saveFileDialog1->ShowDialog() == System::Windows::Forms::DialogResult::OK) {
			try {
				richTextBox1->SaveFile(saveFileDialog1->FileName, RichTextBoxStreamType::RichText);
				MessageBox::Show(L"Файл успешно сохранен!", L"Сохранение", MessageBoxButtons::OK, MessageBoxIcon::Information);
			}
			catch (Exception^ ex) {
				MessageBox::Show(L"Ошибка при сохранении файла: " + ex->Message, L"Ошибка", MessageBoxButtons::OK, MessageBoxIcon::Error);
			}
		}
	}

	private: System::Void Open_Click(System::Object^ sender, System::EventArgs^ e) {
		// Открыть
		if (openFileDialog1->ShowDialog() == System::Windows::Forms::DialogResult::OK) {
			try {
				richTextBox1->LoadFile(openFileDialog1->FileName, RichTextBoxStreamType::RichText);
			}
			catch (Exception^ ex) {
				MessageBox::Show(L"Ошибка при открытии файла: " + ex->Message, L"Ошибка", MessageBoxButtons::OK, MessageBoxIcon::Error);
			}
		}
	}

	private: System::Void button3_Click(System::Object^ sender, System::EventArgs^ e) {
		// Жирный шрифт - только для выделенного текста
		if (richTextBox1->SelectionLength > 0) {
			System::Drawing::Font^ currentFont = richTextBox1->SelectionFont;
			if (currentFont != nullptr) {
				System::Drawing::FontStyle newStyle = currentFont->Style ^ System::Drawing::FontStyle::Bold;
				richTextBox1->SelectionFont = gcnew System::Drawing::Font(currentFont, newStyle);
			}
		}
	}

	private: System::Void button4_Click(System::Object^ sender, System::EventArgs^ e) {
		// Курсив - только для выделенного текста
		if (richTextBox1->SelectionLength > 0) {
			System::Drawing::Font^ currentFont = richTextBox1->SelectionFont;
			if (currentFont != nullptr) {
				System::Drawing::FontStyle newStyle = currentFont->Style ^ System::Drawing::FontStyle::Italic;
				richTextBox1->SelectionFont = gcnew System::Drawing::Font(currentFont, newStyle);
			}
		}
	}

	private: System::Void button5_Click(System::Object^ sender, System::EventArgs^ e) {
		// Подчеркнутый - только для выделенного текста
		if (richTextBox1->SelectionLength > 0) {
			System::Drawing::Font^ currentFont = richTextBox1->SelectionFont;
			if (currentFont != nullptr) {
				System::Drawing::FontStyle newStyle = currentFont->Style ^ System::Drawing::FontStyle::Underline;
				richTextBox1->SelectionFont = gcnew System::Drawing::Font(currentFont, newStyle);
			}
		}
	}

	private: System::Void button6_Click(System::Object^ sender, System::EventArgs^ e) {
		// Зачеркнутый - только для выделенного текста
		if (richTextBox1->SelectionLength > 0) {
			System::Drawing::Font^ currentFont = richTextBox1->SelectionFont;
			if (currentFont != nullptr) {
				System::Drawing::FontStyle newStyle = currentFont->Style ^ System::Drawing::FontStyle::Strikeout;
				richTextBox1->SelectionFont = gcnew System::Drawing::Font(currentFont, newStyle);
			}
		}
	}

	private: System::Void comboBox1_SelectedIndexChanged(System::Object^ sender, System::EventArgs^ e) {
		// Изменение шрифта - только для выделенного текста
		if (comboBox1->SelectedItem != nullptr && richTextBox1->SelectionLength > 0) {
			String^ fontName = comboBox1->SelectedItem->ToString();
			if (richTextBox1->SelectionFont != nullptr) {
				float fontSize = richTextBox1->SelectionFont->Size;
				System::Drawing::FontStyle style = richTextBox1->SelectionFont->Style;
				richTextBox1->SelectionFont = gcnew System::Drawing::Font(fontName, fontSize, style);
			}
		}
	}

	private: System::Void comboBox2_SelectedIndexChanged(System::Object^ sender, System::EventArgs^ e) {
		// Изменение размера шрифта - только для выделенного текста
		if (comboBox2->SelectedItem != nullptr && richTextBox1->SelectionLength > 0) {
			float fontSize = float::Parse(comboBox2->SelectedItem->ToString());
			if (richTextBox1->SelectionFont != nullptr) {
				String^ fontName = richTextBox1->SelectionFont->Name;
				System::Drawing::FontStyle style = richTextBox1->SelectionFont->Style;
				richTextBox1->SelectionFont = gcnew System::Drawing::Font(fontName, fontSize, style);
			}
		}
	}

	private: System::Void button7_Click(System::Object^ sender, System::EventArgs^ e) {
		// Выравнивание по левому краю
		richTextBox1->SelectionAlignment = HorizontalAlignment::Left;
	}

	private: System::Void button13_Click(System::Object^ sender, System::EventArgs^ e) {
		// Выравнивание по правому краю
		richTextBox1->SelectionAlignment = HorizontalAlignment::Right;
	}

	private: System::Void button14_Click(System::Object^ sender, System::EventArgs^ e) {
		// Выравнивание по центру
		richTextBox1->SelectionAlignment = HorizontalAlignment::Center;
	}

	private: System::Void button10_Click(System::Object^ sender, System::EventArgs^ e) {
		// Выбор цвета фона - только для выделенного текста
		if (richTextBox1->SelectionLength > 0 && colorDialog1->ShowDialog() == System::Windows::Forms::DialogResult::OK) {
			richTextBox1->SelectionBackColor = colorDialog1->Color;
		}
	}

	private: System::Void button11_Click(System::Object^ sender, System::EventArgs^ e) {
		// Выбор цвета текста - только для выделенного текста
		if (richTextBox1->SelectionLength > 0 && colorDialog1->ShowDialog() == System::Windows::Forms::DialogResult::OK) {
			richTextBox1->SelectionColor = colorDialog1->Color;
		}
	}

	private: System::Void button12_Click(System::Object^ sender, System::EventArgs^ e) {
		// Выбор шрифта через диалог - только для выделенного текста
		if (richTextBox1->SelectionLength > 0) {
			if (richTextBox1->SelectionFont != nullptr) {
				fontDialog1->Font = richTextBox1->SelectionFont;
			}
			else {
				fontDialog1->Font = richTextBox1->Font;
			}

			if (fontDialog1->ShowDialog() == System::Windows::Forms::DialogResult::OK) {
				richTextBox1->SelectionFont = fontDialog1->Font;
				// Обновляем комбобоксы
				comboBox1->SelectedItem = fontDialog1->Font->Name;
				comboBox2->SelectedItem = fontDialog1->Font->Size.ToString();
			}
		}
	}

	private: System::Void button8_Click(System::Object^ sender, System::EventArgs^ e) {
		// Вставить изображение из буфера обмена
		if (Clipboard::ContainsImage()) {
			try {
				Image^ img = Clipboard::GetImage();
				if (img != nullptr) {
					// Вставляем изображение напрямую через буфер обмена
					Clipboard::SetImage(img);
					richTextBox1->Paste();
					MessageBox::Show(L"Изображение вставлено!", L"Успех",
						MessageBoxButtons::OK, MessageBoxIcon::Information);
				}
			}
			catch (Exception^ ex) {
				MessageBox::Show(L"Ошибка при вставке: " + ex->Message, L"Ошибка",
					MessageBoxButtons::OK, MessageBoxIcon::Error);
			}
		}
		else {
			MessageBox::Show(L"Буфер обмена не содержит изображение!", L"Ошибка",
				MessageBoxButtons::OK, MessageBoxIcon::Warning);
		}
	}

	private: System::Void button9_Click(System::Object^ sender, System::EventArgs^ e) {
		// Выбрать файл изображения
		OpenFileDialog^ openFileDialog = gcnew OpenFileDialog();
		openFileDialog->Filter = L"Изображения (*.jpg;*.jpeg;*.png;*.bmp;*.gif)|*.jpg;*.jpeg;*.png;*.bmp;*.gif|Все файлы (*.*)|*.*";
		openFileDialog->Title = L"Выберите изображение";

		if (openFileDialog->ShowDialog() == System::Windows::Forms::DialogResult::OK) {
			try {
				// Загружаем изображение и вставляем через буфер обмена
				Image^ img = Image::FromFile(openFileDialog->FileName);
				Clipboard::SetImage(img);
				richTextBox1->Paste();

				MessageBox::Show(L"Изображение успешно вставлено!", L"Успех",
					MessageBoxButtons::OK, MessageBoxIcon::Information);
			}
			catch (Exception^ ex) {
				MessageBox::Show(L"Ошибка при вставке изображения: " + ex->Message, L"Ошибка",
					MessageBoxButtons::OK, MessageBoxIcon::Error);
			}
		}
	}
	};
}