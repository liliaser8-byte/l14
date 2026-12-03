#pragma once
#include <cstdlib> // Підключення бібліотеки для функції rand() та srand()
#include <ctime>   // Підключення бібліотеки для функції time()

using namespace std;

namespace l14 {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Summary for MyForm
	/// </summary>
	public ref class MyForm : public System::Windows::Forms::Form
	{
	public:
		MyForm(void)
		{
			InitializeComponent();
			//
			srand(time(0)); // Ініціалізація генератора випадкових чисел
			//
		}

	protected:
		/// <summary>
		/// Clean up any resources being used.
		/// </summary>
		~MyForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Button^ button3;
	protected:
	private: System::Windows::Forms::Button^ button2;
	private: System::Windows::Forms::Button^ button1;
	private: System::Windows::Forms::ListBox^ listBox1;
	private: System::Windows::Forms::TextBox^ textBox1;
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::Label^ label1;

	private:
		/// <summary>
		/// Required designer variable.
		/// </summary>
		System::ComponentModel::Container ^components;

#pragma region Windows Form Designer generated code
		/// <summary>
		/// Required method for Designer support - do not modify
		/// the contents of this method with the code editor.
		/// </summary>
		void InitializeComponent(void)
		{
			this->button3 = (gcnew System::Windows::Forms::Button());
			this->button2 = (gcnew System::Windows::Forms::Button());
			this->button1 = (gcnew System::Windows::Forms::Button());
			this->listBox1 = (gcnew System::Windows::Forms::ListBox());
			this->textBox1 = (gcnew System::Windows::Forms::TextBox());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->SuspendLayout();
			// 
			// button3
			// 
			this->button3->BackColor = System::Drawing::SystemColors::ActiveCaption;
			this->button3->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->button3->Location = System::Drawing::Point(540, 286);
			this->button3->Name = L"button3";
			this->button3->Size = System::Drawing::Size(225, 53);
			this->button3->TabIndex = 13;
			this->button3->Text = L"Обчислити";
			this->button3->UseVisualStyleBackColor = false;
			this->button3->Click += gcnew System::EventHandler(this, &MyForm::button3_Click);
			// 
			// button2
			// 
			this->button2->BackColor = System::Drawing::SystemColors::ActiveCaption;
			this->button2->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->button2->Location = System::Drawing::Point(540, 382);
			this->button2->Name = L"button2";
			this->button2->Size = System::Drawing::Size(225, 78);
			this->button2->TabIndex = 12;
			this->button2->Text = L"Видалити елементи";
			this->button2->UseVisualStyleBackColor = false;
			this->button2->Click += gcnew System::EventHandler(this, &MyForm::button2_Click);
			// 
			// button1
			// 
			this->button1->BackColor = System::Drawing::SystemColors::ActiveCaption;
			this->button1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->button1->Location = System::Drawing::Point(540, 180);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(225, 62);
			this->button1->TabIndex = 11;
			this->button1->Text = L"Додати елементи до стеку";
			this->button1->UseVisualStyleBackColor = false;
			this->button1->Click += gcnew System::EventHandler(this, &MyForm::button1_Click);
			// 
			// listBox1
			// 
			this->listBox1->FormattingEnabled = true;
			this->listBox1->ItemHeight = 16;
			this->listBox1->Location = System::Drawing::Point(171, 189);
			this->listBox1->Name = L"listBox1";
			this->listBox1->Size = System::Drawing::Size(229, 260);
			this->listBox1->TabIndex = 10;
			// 
			// textBox1
			// 
			this->textBox1->Location = System::Drawing::Point(340, 108);
			this->textBox1->Name = L"textBox1";
			this->textBox1->Size = System::Drawing::Size(111, 22);
			this->textBox1->TabIndex = 9;
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->BackColor = System::Drawing::SystemColors::ActiveCaption;
			this->label2->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label2->ForeColor = System::Drawing::SystemColors::ActiveCaptionText;
			this->label2->Location = System::Drawing::Point(68, 108);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(211, 25);
			this->label2->TabIndex = 8;
			this->label2->Text = L"Введіть розмір стека";
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->BackColor = System::Drawing::SystemColors::ActiveCaption;
			this->label1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label1->Location = System::Drawing::Point(38, 23);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(901, 29);
			this->label1->TabIndex = 7;
			this->label1->Text = L"13. Створити стек цілих чисел. Обчислити кількість непарних елементів стеку.";
			// 
			// MyForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(1055, 516);
			this->Controls->Add(this->button3);
			this->Controls->Add(this->button2);
			this->Controls->Add(this->button1);
			this->Controls->Add(this->listBox1);
			this->Controls->Add(this->textBox1);
			this->Controls->Add(this->label2);
			this->Controls->Add(this->label1);
			this->Name = L"MyForm";
			this->Text = L"MyForm";
			this->ResumeLayout(false);
			this->PerformLayout();

		}
System::Collections::Generic::Stack<int> myStack1; // Оголошення стеку цілих чисел
int count = 0; // Лічильник для відстеження кількості доданих елементів
#pragma endregion
	private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) {
		// Перевіряємо, чи введено коректне число у textBox1
		int size;
		if (!Int32::TryParse(textBox1->Text, size) || size <= 0) {
			MessageBox::Show("Введіть коректний розмір стеку (ціле додатне число)!");
			return;
		}

		// Якщо лічильник менший за вказаний розмір стеку
		if (count < size)
		{
			// Якщо перед цим у listBox1 було повідомлення "Стек Порожній", очищаємо його
			if (listBox1->Items->Count == 1 && listBox1->Items[0]->ToString() == "Стек Порожній") {
				listBox1->Items->Clear();
			}

			int randomValue = rand() % 100; // Генерація випадкового цілого числа від 0 до 99
			myStack1.Push(randomValue);     // Додавання числа на вершину стеку

			listBox1->Items->Insert(0, randomValue.ToString()); // Відображення елемента зверху списку
			count++; // Збільшення лічильника доданих елементів
		}
		else
		{
			MessageBox::Show("Досягнуто ліміт чисел"); // Повідомлення при заповненні стеку
		}
	}
private: System::Void button3_Click(System::Object^ sender, System::EventArgs^ e) {
	// Перевіряємо, чи є елементи в стеку
	if (myStack1.Count == 0) {
		MessageBox::Show("Стек порожній! Спочатку додайте елементи.");
		return;
	}

	int oddCount = 0; // Змінна-лічильник для підрахунку кількості непарних елементів

	// Перебір усіх елементів стеку за допомогою циклу for each
	for each (int value in myStack1)
	{
		// Перевірка умови непарності числа (остача від ділення на 2 не дорівнює 0)
		if (value % 2 != 0)
		{
			oddCount++; // Збільшуємо лічильник непарних елементів на 1
		}
	}

	// Виведення результату у спливаючому вікні
	MessageBox::Show("Кількість непарних елементів стеку: " + oddCount.ToString(), "Результат");
}
private: System::Void button2_Click(System::Object^ sender, System::EventArgs^ e) {
	// Перевіряємо, чи стек не порожній
	if (myStack1.Count > 0) {
		myStack1.Pop(); // Видалення верхнього елемента зі стеку (принцип LIFO)
		count--;        // Зменшення лічильника, щоб можна було знову додавати елементи
		listBox1->Items->Clear(); // Очищення списку на формі

		// Перезапис актуальних елементів стеку у listBox1
		for each (int value in myStack1)
		{
			listBox1->Items->Add(value.ToString());
		}

		// Якщо після видалення стек став порожнім
		if (myStack1.Count == 0) {
			listBox1->Items->Add("Стек Порожній");
		}
	}
	else
	{
		listBox1->Items->Clear();
		listBox1->Items->Add("Стек Порожній"); // Виведення повідомлення, якщо стек порожній
	}
}
};
}
