#pragma once

#include <forward_list>
#include <sstream>
#include <string>
#include <msclr/marshal_cppstd.h>
#include <utility>

namespace Lab102026 {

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
			//TODO: Add the constructor code here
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
	private: System::Windows::Forms::Label^ label1;
	protected:
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::TextBox^ textBox1;
	private: System::Windows::Forms::Label^ label3;
	private: System::Windows::Forms::TextBox^ textBox2;
	private: System::Windows::Forms::Button^ button1;
	private: System::Windows::Forms::Label^ label4;
	private: System::Windows::Forms::TextBox^ textBox3;
	private: System::Windows::Forms::Label^ label5;
	private: System::Windows::Forms::Label^ label6;
	private: System::Windows::Forms::TextBox^ textBox4;
	private: System::Windows::Forms::Label^ label7;
	private: System::Windows::Forms::TextBox^ textBox5;
	private: System::Windows::Forms::Button^ button2;
	private: System::Windows::Forms::Label^ label8;
	private: System::Windows::Forms::TextBox^ textBox6;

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
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->textBox1 = (gcnew System::Windows::Forms::TextBox());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->textBox2 = (gcnew System::Windows::Forms::TextBox());
			this->button1 = (gcnew System::Windows::Forms::Button());
			this->label4 = (gcnew System::Windows::Forms::Label());
			this->textBox3 = (gcnew System::Windows::Forms::TextBox());
			this->label5 = (gcnew System::Windows::Forms::Label());
			this->label6 = (gcnew System::Windows::Forms::Label());
			this->textBox4 = (gcnew System::Windows::Forms::TextBox());
			this->label7 = (gcnew System::Windows::Forms::Label());
			this->textBox5 = (gcnew System::Windows::Forms::TextBox());
			this->button2 = (gcnew System::Windows::Forms::Button());
			this->label8 = (gcnew System::Windows::Forms::Label());
			this->textBox6 = (gcnew System::Windows::Forms::TextBox());
			this->SuspendLayout();
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label1->Location = System::Drawing::Point(7, 9);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(365, 20);
			this->label1->TabIndex = 0;
			this->label1->Text = L"ЗАВДАННЯ А. Опрацювання числового списку";
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Location = System::Drawing::Point(12, 48);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(188, 13);
			this->label2->TabIndex = 1;
			this->label2->Text = L"Введіть кількість елементів списку:";
			// 
			// textBox1
			// 
			this->textBox1->Location = System::Drawing::Point(219, 48);
			this->textBox1->Name = L"textBox1";
			this->textBox1->Size = System::Drawing::Size(100, 20);
			this->textBox1->TabIndex = 2;
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->Location = System::Drawing::Point(12, 82);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(205, 13);
			this->label3->TabIndex = 3;
			this->label3->Text = L"Введіть елементи списку через пробіл:";
			// 
			// textBox2
			// 
			this->textBox2->Location = System::Drawing::Point(223, 79);
			this->textBox2->Name = L"textBox2";
			this->textBox2->Size = System::Drawing::Size(100, 20);
			this->textBox2->TabIndex = 4;
			// 
			// button1
			// 
			this->button1->Location = System::Drawing::Point(63, 108);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(125, 40);
			this->button1->TabIndex = 5;
			this->button1->Text = L"Обробити список";
			this->button1->UseVisualStyleBackColor = true;
			this->button1->Click += gcnew System::EventHandler(this, &MyForm::button1_Click);
			// 
			// label4
			// 
			this->label4->AutoSize = true;
			this->label4->Location = System::Drawing::Point(12, 166);
			this->label4->Name = L"label4";
			this->label4->Size = System::Drawing::Size(123, 13);
			this->label4->TabIndex = 6;
			this->label4->Text = L"Результат завдання А:";
			// 
			// textBox3
			// 
			this->textBox3->Location = System::Drawing::Point(168, 163);
			this->textBox3->Multiline = true;
			this->textBox3->Name = L"textBox3";
			this->textBox3->ReadOnly = true;
			this->textBox3->ScrollBars = System::Windows::Forms::ScrollBars::Vertical;
			this->textBox3->Size = System::Drawing::Size(151, 174);
			this->textBox3->TabIndex = 7;
			// 
			// label5
			// 
			this->label5->AutoSize = true;
			this->label5->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label5->Location = System::Drawing::Point(438, 9);
			this->label5->Name = L"label5";
			this->label5->Size = System::Drawing::Size(274, 20);
			this->label5->TabIndex = 8;
			this->label5->Text = L"ЗАВДАННЯ Б. Розрахунок інфляції";
			// 
			// label6
			// 
			this->label6->AutoSize = true;
			this->label6->Location = System::Drawing::Point(439, 51);
			this->label6->Name = L"label6";
			this->label6->Size = System::Drawing::Size(147, 13);
			this->label6->TabIndex = 9;
			this->label6->Text = L"Введіть кількість продуктів:";
			// 
			// textBox4
			// 
			this->textBox4->Location = System::Drawing::Point(603, 45);
			this->textBox4->Name = L"textBox4";
			this->textBox4->Size = System::Drawing::Size(100, 20);
			this->textBox4->TabIndex = 10;
			// 
			// label7
			// 
			this->label7->AutoSize = true;
			this->label7->Location = System::Drawing::Point(439, 79);
			this->label7->Name = L"label7";
			this->label7->Size = System::Drawing::Size(236, 13);
			this->label7->TabIndex = 11;
			this->label7->Text = L"Введіть назви продуктів та ціни через пробіл:";
			// 
			// textBox5
			// 
			this->textBox5->Location = System::Drawing::Point(681, 76);
			this->textBox5->Name = L"textBox5";
			this->textBox5->Size = System::Drawing::Size(100, 20);
			this->textBox5->TabIndex = 12;
			// 
			// button2
			// 
			this->button2->Location = System::Drawing::Point(522, 108);
			this->button2->Name = L"button2";
			this->button2->Size = System::Drawing::Size(125, 40);
			this->button2->TabIndex = 13;
			this->button2->Text = L"Збільшити ціни на 10%";
			this->button2->UseVisualStyleBackColor = true;
			this->button2->Click += gcnew System::EventHandler(this, &MyForm::button2_Click);
			// 
			// label8
			// 
			this->label8->AutoSize = true;
			this->label8->Location = System::Drawing::Point(439, 166);
			this->label8->Name = L"label8";
			this->label8->Size = System::Drawing::Size(169, 13);
			this->label8->TabIndex = 14;
			this->label8->Text = L"Результат після збільшення цін:";
			// 
			// textBox6
			// 
			this->textBox6->Location = System::Drawing::Point(628, 163);
			this->textBox6->Multiline = true;
			this->textBox6->Name = L"textBox6";
			this->textBox6->ReadOnly = true;
			this->textBox6->ScrollBars = System::Windows::Forms::ScrollBars::Vertical;
			this->textBox6->Size = System::Drawing::Size(141, 174);
			this->textBox6->TabIndex = 15;
			// 
			// MyForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(797, 387);
			this->Controls->Add(this->textBox6);
			this->Controls->Add(this->label8);
			this->Controls->Add(this->button2);
			this->Controls->Add(this->textBox5);
			this->Controls->Add(this->label7);
			this->Controls->Add(this->textBox4);
			this->Controls->Add(this->label6);
			this->Controls->Add(this->label5);
			this->Controls->Add(this->textBox3);
			this->Controls->Add(this->label4);
			this->Controls->Add(this->button1);
			this->Controls->Add(this->textBox2);
			this->Controls->Add(this->label3);
			this->Controls->Add(this->textBox1);
			this->Controls->Add(this->label2);
			this->Controls->Add(this->label1);
			this->Name = L"MyForm";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			this->Text = L"Опрацювання однозв’язних списків";
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) {
		std::forward_list<double> numbers;

		std::string input =
			msclr::interop::marshal_as<std::string>(textBox2->Text);

		std::stringstream ss(input);

		double number;

		// Введення чисел у список
		auto last = numbers.before_begin();

		while (ss >> number)
		{
			last = numbers.insert_after(last, number);
		}

		// Перевірка списку
		if (numbers.empty())
		{
			MessageBox::Show("Введіть числа!");
			return;
		}

		// Пошук максимального елемента
		double maxNumber = numbers.front();

		for (double x : numbers)
		{
			if (x > maxNumber)
			{
				maxNumber = x;
			}
		}

		// Створення нового списку
		std::forward_list<double> result;
		auto pos = result.before_begin();

		// Вставлення максимального елемента після кожної одиниці
		for (double x : numbers)
		{
			pos = result.insert_after(pos, x);

			if (x == 1)
			{
				pos = result.insert_after(pos, maxNumber);
			}
		}

		// Формування результату
		std::string output = "Початковий список:\r\n";

		for (double x : numbers)
		{
			output += std::to_string(x) + " ";
		}

		output += "\r\n\r\nМаксимальний елемент: ";
		output += std::to_string(maxNumber);

		output += "\r\n\r\nРезультат після вставки:\r\n";

		for (double x : result)
		{
			output += std::to_string(x) + " ";
		}

		// Виведення на форму
		textBox3->Text = gcnew System::String(output.c_str());
	}
private: System::Void button2_Click(System::Object^ sender, System::EventArgs^ e) {
	std::forward_list<std::pair<std::string, double>> products;

	std::string input =
		msclr::interop::marshal_as<std::string>(textBox5->Text);

	std::stringstream ss(input);
	std::string line;

	while (std::getline(ss, line))
	{
		std::stringstream row(line);

		std::string name;
		double price;

		if (row >> name >> price)
		{
			if (price < 0)
			{
				MessageBox::Show("Ціна не може бути від'ємною!");
				return;
			}

			products.push_front(std::make_pair(name, price));
		}
		else if (!line.empty())
		{
			MessageBox::Show("Перевірте правильність введення продуктів!");
			return;
		}
	}

	if (products.empty())
	{
		MessageBox::Show("Введіть назви продуктів та їхні ціни!");
		return;
	}

	products.reverse();

	std::string output = "Початкові та нові ціни:\r\n\r\n";

	for (auto& product : products)
	{
		double newPrice = product.second * 1.10;

		output += product.first;
		output += ": ";
		output += std::to_string(product.second);
		output += " грн -> ";
		output += std::to_string(newPrice);
		output += " грн\r\n";
	}

	textBox6->Text =
		gcnew System::String(output.c_str());
}
};
}
