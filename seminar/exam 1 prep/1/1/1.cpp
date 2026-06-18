#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <cstring>
#include <cstdio>


class Product {
	unsigned int number;
	char label[81];
	double weight;
	bool fragile;
public:
	Product() : number(0), weight(0.0), fragile(0) { strcpy(this->label, "Empty"); } //default конструктор
	Product(unsigned int number, const char* label, double weight, bool fragile) : number(number), weight(weight), fragile(fragile) 
	{
		if (label != nullptr) {
			strncpy(this->label, label, 80);
			this->label[80] = '\0';
		}
		else
			strcpy(this->label, "No label");
	}

	//гетъри
	int getSerialNumber() const { return number; }
	const char* getLabel() const { return label; }
	double getWeight() const { return weight; }
	bool getFragileFlag() const { return fragile; }

	bool operator>(const Product& other) const {
		return this->number > other.number;
	}

	void print() const {
		std::cout << number << std::endl << label << std::endl << weight << std::endl << fragile << std::endl;
	}

	void changeLabel(const char* label) {
		if (strlen(label) > 0 && strlen(label) <= 80) {
			strncpy(this->label, label, 80);
		}
		else {
			std::cout << "Invalid label size" << std::endl;
		}
	}

	bool isHeavy(double weight) {
		if (weight > this->weight)
			return true;
		return false;
	}

	static bool isValid(const char* label) {
		return (label != nullptr && strlen(label) > 0 && strlen(label) <= 80);
	}

	bool operator==(const Product& other) {
		return this->number == other.number;
	}


	void getSKU(char buffer[50]) const {
		sprintf(buffer, "SKU[%u]", number);

	}

	double getTotalMass(int quantity) const {
		return this->weight * quantity;
	}
};



int main()
{
	Product a;
	Product b(1,"A", 1.2, 1);
	a.print();
	a.changeLabel(" ");
	a.print();
	Product::isValid("");

	char sku[50];
	a.getSKU(sku);
	std::cout << "Short form of P2: " << sku << std::endl;
}