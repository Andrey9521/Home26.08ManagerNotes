#pragma once

namespace Home2608 {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;
	using namespace System::Collections::Generic;

	/// <summary>
	/// Сводка для Home1
	/// </summary>
	public ref class Home1 : public System::Windows::Forms::Form
	{
	public:
		Home1(void)
		{
			InitializeComponent();
			//
			//TODO: добавьте код конструктора
			//
		}

	protected:
		/// <summary>
		/// Освободить все используемые ресурсы.
		/// </summary>
		~Home1()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::TextBox^ textBox1;
	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::RichTextBox^ richTextBox1;
	private: System::Windows::Forms::Label^ label3;
	private: System::Windows::Forms::CheckedListBox^ checkedListBox1;
	private: System::Windows::Forms::NumericUpDown^ numericUpDown1;
	private: System::Windows::Forms::Label^ label4;
	private: System::Windows::Forms::Label^ label5;
	private: System::Windows::Forms::Button^ Add;

	private: System::Windows::Forms::Button^ button2;
	private: System::Windows::Forms::CheckedListBox^ checkedListBox2;
	private: System::Windows::Forms::Button^ button3;
	private: System::Windows::Forms::Label^ label6;

	protected:

	private:
		/// <summary>
		/// Обязательная переменная конструктора.
		/// </summary>
		System::ComponentModel::Container ^components;

#pragma region Windows Form Designer generated code
		/// <summary>
		/// Требуемый метод для поддержки конструктора — не изменяйте 
		/// содержимое этого метода с помощью редактора кода.
		/// </summary>
		void InitializeComponent(void)
		{
			this->textBox1 = (gcnew System::Windows::Forms::TextBox());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->richTextBox1 = (gcnew System::Windows::Forms::RichTextBox());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->checkedListBox1 = (gcnew System::Windows::Forms::CheckedListBox());
			this->numericUpDown1 = (gcnew System::Windows::Forms::NumericUpDown());
			this->label4 = (gcnew System::Windows::Forms::Label());
			this->label5 = (gcnew System::Windows::Forms::Label());
			this->Add = (gcnew System::Windows::Forms::Button());
			this->button2 = (gcnew System::Windows::Forms::Button());
			this->checkedListBox2 = (gcnew System::Windows::Forms::CheckedListBox());
			this->button3 = (gcnew System::Windows::Forms::Button());
			this->label6 = (gcnew System::Windows::Forms::Label());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->numericUpDown1))->BeginInit();
			this->SuspendLayout();
			// 
			// textBox1
			// 
			this->textBox1->Location = System::Drawing::Point(109, 74);
			this->textBox1->Name = L"textBox1";
			this->textBox1->Size = System::Drawing::Size(210, 22);
			this->textBox1->TabIndex = 0;
			this->textBox1->TextChanged += gcnew System::EventHandler(this, &Home1::textBox1_TextChanged);
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->BorderStyle = System::Windows::Forms::BorderStyle::Fixed3D;
			this->label1->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->label1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 16, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label1->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(128)), static_cast<System::Int32>(static_cast<System::Byte>(64)),
				static_cast<System::Int32>(static_cast<System::Byte>(0)));
			this->label1->Location = System::Drawing::Point(287, 18);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(253, 33);
			this->label1->TabIndex = 1;
			this->label1->Text = L"Менеджер нотаток";
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label2->Location = System::Drawing::Point(12, 77);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(61, 20);
			this->label2->TabIndex = 2;
			this->label2->Text = L"Назва";
			// 
			// richTextBox1
			// 
			this->richTextBox1->Location = System::Drawing::Point(109, 116);
			this->richTextBox1->Name = L"richTextBox1";
			this->richTextBox1->RightToLeft = System::Windows::Forms::RightToLeft::No;
			this->richTextBox1->Size = System::Drawing::Size(210, 183);
			this->richTextBox1->TabIndex = 3;
			this->richTextBox1->Text = L"";
			this->richTextBox1->TextChanged += gcnew System::EventHandler(this, &Home1::richTextBox1_TextChanged);
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label3->Location = System::Drawing::Point(12, 116);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(56, 20);
			this->label3->TabIndex = 4;
			this->label3->Text = L"Вміст";
			// 
			// checkedListBox1
			// 
			this->checkedListBox1->FormattingEnabled = true;
			this->checkedListBox1->Items->AddRange(gcnew cli::array< System::Object^  >(5) {
				L"Дім", L"Робота", L"Навчання", L"Вільний час",
					L"Спортзал"
			});
			this->checkedListBox1->Location = System::Drawing::Point(109, 323);
			this->checkedListBox1->Name = L"checkedListBox1";
			this->checkedListBox1->Size = System::Drawing::Size(210, 89);
			this->checkedListBox1->TabIndex = 5;
			this->checkedListBox1->SelectedIndexChanged += gcnew System::EventHandler(this, &Home1::checkedListBox1_SelectedIndexChanged);
			// 
			// numericUpDown1
			// 
			this->numericUpDown1->Location = System::Drawing::Point(109, 434);
			this->numericUpDown1->Maximum = System::Decimal(gcnew cli::array< System::Int32 >(4) { 5, 0, 0, 0 });
			this->numericUpDown1->Name = L"numericUpDown1";
			this->numericUpDown1->Size = System::Drawing::Size(210, 22);
			this->numericUpDown1->TabIndex = 6;
			this->numericUpDown1->ValueChanged += gcnew System::EventHandler(this, &Home1::numericUpDown1_ValueChanged);
			// 
			// label4
			// 
			this->label4->AutoSize = true;
			this->label4->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label4->Location = System::Drawing::Point(12, 323);
			this->label4->Name = L"label4";
			this->label4->Size = System::Drawing::Size(88, 20);
			this->label4->TabIndex = 7;
			this->label4->Text = L"Категорії";
			// 
			// label5
			// 
			this->label5->AutoSize = true;
			this->label5->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label5->Location = System::Drawing::Point(15, 434);
			this->label5->Name = L"label5";
			this->label5->Size = System::Drawing::Size(90, 20);
			this->label5->TabIndex = 8;
			this->label5->Text = L"Пріорітет";
			// 
			// Add
			// 
			this->Add->BackColor = System::Drawing::Color::Lime;
			this->Add->Location = System::Drawing::Point(109, 462);
			this->Add->Name = L"Add";
			this->Add->Size = System::Drawing::Size(91, 41);
			this->Add->TabIndex = 9;
			this->Add->Text = L"Додати";
			this->Add->UseVisualStyleBackColor = false;
			this->Add->Click += gcnew System::EventHandler(this, &Home1::button1_Add);
			// 
			// button2
			// 
			this->button2->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(255)), static_cast<System::Int32>(static_cast<System::Byte>(128)),
				static_cast<System::Int32>(static_cast<System::Byte>(0)));
			this->button2->Location = System::Drawing::Point(227, 462);
			this->button2->Name = L"button2";
			this->button2->Size = System::Drawing::Size(92, 41);
			this->button2->TabIndex = 10;
			this->button2->Text = L"Очистити";
			this->button2->UseVisualStyleBackColor = false;
			this->button2->Click += gcnew System::EventHandler(this, &Home1::button2_Clear);
			// 
			// checkedListBox2
			// 
			this->checkedListBox2->FormattingEnabled = true;
			this->checkedListBox2->Location = System::Drawing::Point(374, 106);
			this->checkedListBox2->Name = L"checkedListBox2";
			this->checkedListBox2->Size = System::Drawing::Size(492, 344);
			this->checkedListBox2->TabIndex = 11;
			this->checkedListBox2->SelectedIndexChanged += gcnew System::EventHandler(this, &Home1::checkedListBox2_SelectedIndexChanged);
			// 
			// button3
			// 
			this->button3->BackColor = System::Drawing::Color::Red;
			this->button3->Location = System::Drawing::Point(570, 462);
			this->button3->Name = L"button3";
			this->button3->Size = System::Drawing::Size(157, 41);
			this->button3->TabIndex = 12;
			this->button3->Text = L"Видалити нотатку";
			this->button3->UseVisualStyleBackColor = false;
			this->button3->Click += gcnew System::EventHandler(this, &Home1::button3_Delete);
			// 
			// label6
			// 
			this->label6->AutoSize = true;
			this->label6->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label6->Location = System::Drawing::Point(594, 74);
			this->label6->Name = L"label6";
			this->label6->Size = System::Drawing::Size(60, 18);
			this->label6->TabIndex = 13;
			this->label6->Text = L"Список";
			// 
			// Home1
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(878, 515);
			this->Controls->Add(this->label6);
			this->Controls->Add(this->button3);
			this->Controls->Add(this->checkedListBox2);
			this->Controls->Add(this->button2);
			this->Controls->Add(this->Add);
			this->Controls->Add(this->label5);
			this->Controls->Add(this->label4);
			this->Controls->Add(this->numericUpDown1);
			this->Controls->Add(this->checkedListBox1);
			this->Controls->Add(this->label3);
			this->Controls->Add(this->richTextBox1);
			this->Controls->Add(this->label2);
			this->Controls->Add(this->label1);
			this->Controls->Add(this->textBox1);
			this->Name = L"Home1";
			this->Text = L"Home1";
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->numericUpDown1))->EndInit();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private: System::Void checkedListBox1_SelectedIndexChanged(System::Object^ sender, System::EventArgs^ e) {
	}

private: System::Void textBox1_TextChanged(System::Object^ sender, System::EventArgs^ e) {
	textBox1->Text = textBox1->Text->Trim();
}
private: System::Void richTextBox1_TextChanged(System::Object^ sender, System::EventArgs^ e) {
	richTextBox1->Text = richTextBox1->Text;
}
private: System::Void numericUpDown1_ValueChanged(System::Object^ sender, System::EventArgs^ e) {
	numericUpDown1->Value = numericUpDown1->Value;
}
private: System::Void button1_Add(System::Object^ sender, System::EventArgs^ e) {
	String^ title = textBox1->Text;
	String^ content = richTextBox1->Text;
	String^ priority = numericUpDown1->Value.ToString();

	if (String::IsNullOrWhiteSpace(title)) {
		MessageBox::Show("Будь ласка, введіть назву нотатки.", "Помилка", MessageBoxButtons::OK, MessageBoxIcon::Error);
		return;
	}
	for each (String ^ item in checkedListBox2->Items) {
		if(item->StartsWith(title + " - ")) {
			MessageBox::Show("Нотатка з такою назвою вже існує.", "Помилка", MessageBoxButtons::OK, MessageBoxIcon::Error);
			return;
		}
	}
	String^ categories = "";
	for each(Object^ item in checkedListBox1->CheckedItems) {
		categories += item->ToString() + ", ";
	}
	if (categories->Length > 2) {
		categories = categories->Substring(0, categories->Length - 2);
	}
	else {
		categories = "Без категорії";
	}
	String^ note = title + " - " +
		"Пріорітет - " + priority + " | " + "Категорії: " + categories + " | " + " Text: " + content;

	checkedListBox2->Items->Add(note);
	textBox1->Clear();
	richTextBox1->Clear();
	numericUpDown1->Value = 0;
	for (int i = 0; i < checkedListBox1->Items->Count; i++) {
		checkedListBox1->SetItemChecked(i, false);
	}

}
private: System::Void button2_Clear(System::Object^ sender, System::EventArgs^ e) {
	textBox1->Clear();
	richTextBox1->Clear();
	numericUpDown1->Value = 0;
	for (int i = 0; i < checkedListBox1->Items->Count; i++) {
		checkedListBox1->SetItemChecked(i, false);
	}

}
private: System::Void checkedListBox2_SelectedIndexChanged(System::Object^ sender, System::EventArgs^ e) {
	
}
private: System::Void button3_Delete(System::Object^ sender, System::EventArgs^ e) {
	if (checkedListBox2->CheckedItems->Count == 0) {
		MessageBox::Show("Будь ласка, виберіть нотатку для видалення.");
		return;
	}

	List<Object^>^ itemsToRemove = gcnew List<Object^>();
	for each (Object ^ item in checkedListBox2->CheckedItems) {
		itemsToRemove->Add(item);
	}
	for each (Object ^ item in itemsToRemove) {
		checkedListBox2->Items->Remove(item);
	}
}
};
}
