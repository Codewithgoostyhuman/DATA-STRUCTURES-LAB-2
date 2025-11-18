#include <iostream>
using namespace std;

//Problem 1 - Simple Class Practice
class Book {
private:
	string title;
	double price;
public:
	Book(string t, double p) : title(t), price(p) {
		cout << "Parameterized constructor called \n";
	};
	Book() {
		title = "Unknown";
		price = 0;
		cout << "Default constructor called \n";
	}
	void setTitle(string t) {
		title = t;
	}
	void setPrice(double p) {
		price = p;
	}
	string getTitle()const {
		return title;
	}
	double getPrice()const {
		return price;
	}
	void display() {
		cout << "Book title: " << title << ", Price: " << price << endl;
	}
	~Book() {
		cout << "Book object destroyed\n";
	}
};

//Problem 2 - Calculator Class

class Calculator {
private:
	int result, num1, num2;
public:
	Calculator(int r = 0, int n1 = 0, int n2 = 0) : result(r), num1(n1), num2(n2) {};
	void setNum1() {
		while (true) {
			cout << "Enter a number" << endl;
			cin >> num1;
			if (cin.fail()) {
				cin.clear();
				cin.ignore(1000, '\n');
				continue;
			}
			else {
				break;
			}
		}
	}
	void setNum2() {
		while (true) {
			cout << "Enter a number" << endl;
			cin >> num2;
			if (cin.fail()) {
				cin.clear();
				cin.ignore(1000, '\n');
				continue;
			}
			else {
				break;
			}
		}
	}
	int getNum1() const {
		return num1;
	}
	int getNum2() const {
		return num2;
	}
	int getResult() const {
		return result;
	}
	int add(int n1 = 0, int n2 = 0) {
		cout << "Addition\n";
		if (n1 == 0 && n2 == 0) {
			setNum1();
			setNum2();
			result = num1 + num2;
			cout << num1 << " + " << num2 << ": " << result << endl;
			return result;
		}
		else {
			result = n1 + n2;
			cout << n1 << " + " << n2 << ": " << result << endl;
			return result;
		}
	}
	int subtract(int n1 = 0, int n2 = 0) {
		cout << "Subtraction\n";
		if (n1 == 0 && n2 == 0) {
			setNum1();
			setNum2();
			result = num1 - num2;
			cout << num1 << " - " << num2 << ": " << result << endl;
			return result;
		}
		else {
			result = n1 - n2;
			cout << n1 << " - " << n2 << ": " << result << endl;
			return result;
		}
	}
	int multiply(int n1 = 0, int n2 = 0) {
		cout << "Multiplication\n";
		if (n1 == 0 && n2 == 0) {
			setNum1();
			setNum2();
			if (num1 == 0 || num2 == 0) {
				result = 0;
				cout << num1 << " * " << num2 << " " << result << endl;
				return 0;
			}
			result = num1 * num2;
			cout << num1 << " * " << num2 << ": " << result << endl;
			return result;
		}
		else {
			if (n1 == 0 || n2 == 0) {
				result = 0;
				cout << n1 << " * " << n2 << ": " << result << endl;
				return result;
			}
			result = n1 * n2;
			cout << n1 << " * " << n2 << ": " << result << endl;
			return result;
		}
	}

	int divide(int n1 = 0, int n2 = 0) {
		cout << "Division\n";
		if (n1 == 0 && n2 == 0) {
			setNum1();
			setNum2();
			while (true) {
				if (num2 == 0) {
					cout << "Denominator can not be 0\n";
					setNum2();
				}
				else {
					break;
				}
			}
			result = num1 / num2;
			cout << num1 << " / " << num2 << ": " << result << endl;
			return result;
		}
		else {
			while (n2 == 0) {
				cout << "Denominator can not be 0\n";
				cin >> n2;
			}
			result = n1 / n2;
			cout << n1 << " / " << n2 << ": " << result << endl;
			return result;
		}
	}
	~Calculator() {
		cout << "Calculator object destroyed\n";
	}
};

//Problem 3 - Dynamic Array Class
class DynamicArray {
private:
	int* arr, capacity, length;
public:
	DynamicArray(int c = 1) :capacity(c), length(0) {
		arr = new int[capacity];

	};
	~DynamicArray() {
		cout << "DynanmicArray object deleted\n";
		delete[] arr;
	}
	void pushBack(int value) {
		if (length < capacity) {
			arr[length++] = value;
		}
		else {
			cout << "Array full\n";
		}
	}
	void display() {
		for (int i = 0; i < length; i++) {
			cout << arr[i] << " ";
		}
		cout << endl;
	}
	void insertAt(int index, int val) {
		if (index < 0 || index > length) {
			cout << "Invalid Index\n";
		}
		else if (length >= capacity) {
			cout << "Array is full\n";
		}
		else {
			for (int i = length; i > index; i--) {
				arr[i] = arr[i - 1];
			}
			arr[index] = val;
			length++;
		}
	}
	void deleteAt(int index) {
		if (index < 0 || index > capacity) {
			cout << "Invalid Index\n";
		}
		else if (length >= capacity) {
			cout << "Array is full\n";
		}
		else {
			for (int i = index; i < length; i++) {
				arr[i] = arr[i + 1];
			}
			length--;
		}
	}
};

//Problem 4 - Student Database with copy
class Student {
private:
	string name;
	int* marks;
	int m;
public:
	Student(string n = "unknown", int subjects = 1) : name(n) {
		m = subjects;
		marks = new int[m];
		for (int i = 0; i < m; i++) {
			marks[i] = 0;
		}
	}
	~Student() {
		cout << "Student object destroyed\n";
		delete[] marks;
	}
	Student(const Student& obj) {
		name = obj.name;
		m = obj.m;
		marks = new int[m];
		for (int i = 0; i < m; i++) {
			marks[i] = obj.marks[i];
		}
	}
	void addMarks() {
		string subjects[10] = { "English","Urdu","History","Geography","Social Studies","Islamiyat","Computer","Science","Bussiness","Civics" };
		for (int i = 0; i < m; i++) {
			while (true) {
				cout << "Enter marks for " << subjects[i] << endl;
				cin >> marks[i];
				if (cin.fail()) {
					cin.clear();
					cin.ignore(1000, '\n');
					continue;
				}
				else {
					break;
				}
			}
		}
	}
	void editMarks(int index, int newMarks) {
		marks[index] = newMarks;
	}
	void display() {
		string subjects[10] = { "English","Urdu","History","Geography","Social Studies","Islamiyat","Computer","Science","Bussiness","Civics" };
		cout << "-------------------\n";
		cout << "Student Details\n";
		cout << "-------------------\n";
		cout << "Name: " << name << endl;
		cout << "-------------------\n";
		cout << "Marks\n";
		cout << "-------------------\n";
		for (int i = 0; i < m; i++) {
			cout << "Subject: " << subjects[i] << " -  Marks: " << marks[i] << endl;
		}
		cout << "-------------------\n";
	}
};

//Problem 5 - Small linked node class and manual link
class Node {
public:
	int data;
	Node* next;
	Node(int d) :data(d), next(nullptr) {};
};

int main()
{
	//Problem 1
	/*Book b1, b2("Forty Rules of Love", 2000);
	b1.setPrice(2000);
	b1.setTitle("The Hobbit");
	b1.display();
	b2.display();*/

	//Problem 2
	/*Calculator c;
	c.add(24, 25);
	c.subtract(100, 50);
	c.multiply(2, 4);
	c.divide(6, 2);

	c.add();
	c.subtract();
	c.multiply();
	c.divide();*/

	//Problem 3
	//DynamicArray arr(5);
	//arr.pushBack(10);
	//arr.pushBack(20);
	//arr.pushBack(30);
	//arr.display();

	//arr.insertAt(1, 15);
	//arr.display();

	//arr.deleteAt(2);
	//arr.display();

	//arr.pushBack(40);
	//arr.pushBack(50);
	//arr.pushBack(60); // will show array full 
	//arr.display();

	//Problem 4
	/*Student s1("Zeeshan",5);
	Student s2 = s1;
	cout << "Student 1\n";
	s1.display();
	cout << "Student 2\n";
	s2.display();
	s2.editMarks(2, 34);
	cout << "Student 1\n";
	s1.display();
	cout << "Student 2\n";
	s2.display();
	*/

	//Problem 5
	/*Node * n1 = new Node(1);
	Node* n2 = new Node(2);
	Node* n3 = new Node(3);
	n1->next = n2;
	n2->next = n3;
	cout << "List: ";
	Node* temp = n1;
	while (temp != nullptr) {
		cout << temp->data << " ";
		temp = temp->next;
	}
	cout << endl;
	n1->next = n2->next;
	delete n2;
	n2 = nullptr;
	temp = n1;
	cout << "Updated List: ";
	while (temp != nullptr) {
		cout << temp->data << " ";
		temp = temp->next;
	}*/
}



