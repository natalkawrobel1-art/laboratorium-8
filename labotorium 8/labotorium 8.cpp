// labotorium 8.cpp : Ten plik zawiera funkcję „main”. W nim rozpoczyna się i kończy wykonywanie programu.
//

#include <iostream>
#include <string>
using namespace std; 
//zadanie 1 
struct Point {
	double x; 
	double y; 
};
struct Rectangle {
	double a; 
	double b; 
};
struct Triangle {
	double a; 
	double b; 
	double c; 
};
//zadanie 4
struct Book {
	string title; 
	string name; 
	int year; 
	int pages; 
};
struct Product {
	string name; 
	double price; 
	int units; 
};
//zadanie 6
struct Student {
	string name; 
	string surname; 
	double grade; 
};
//zadanie 7 
struct DateOfBirth {
	int day; 
	int month; 
	int year; 
};
struct Person {
	string name; 
	string surname; 
	DateOfBirth date; 
};


double area(Rectangle rectangle); 
void change(Triangle triangle, Triangle* ptr); 

int main() {
	//zadanie 1
	Point first = { 2.5, 7.3 }; 
	cout << "Point first x: " << first.x << ", y: " << first.y << endl; 
	//zadanie 4 
	Book first_book = { "Blabla","Nina",2008,167 }; 
	Book second_book = { "Bleble", "Mariusz", 1999, 420 }; 
	cout << "First book: " << endl; 
	cout << first_book.title << endl; 
	cout << first_book.name << endl; 
	cout << first_book.year << endl; 
	cout << first_book.pages << endl; 
	cout << "Second book: " << endl; 
	cout << second_book.title << endl;
	cout << second_book.name << endl;
	cout << second_book.year << endl;
	cout << second_book.pages << endl;
	//zadanie 5
	Product table[5]; 
	cout << "Enter data of 5 products" << endl; 
	for (int n = 0; n < 5; n++) {
			cin >> table[n].name >> table[n].price >> table[n].units;
	}
	cout << "name: " << "\t" << "price: " << "\t" << "units: " << endl; 
	for (int i = 0; i < 5; i++) {
		cout << table[i].name << "\t" << table[i].price << "\t" << table[i].units << endl; 
	}
	double sum = 0.0; 
	for (int i = 0; i < 5; i++) {
		sum = sum + table[i].price*table[i].units;
	}; 
	cout << "total cost: " << sum << endl; 
	//zadanie 6
	Student tab[5]; 
	cout << "Enter data of 5 students" << endl; 
	for (int i = 0; i < 5; i++) {
			cin >> tab[i].name >> tab[i].surname >> tab[i].grade; 
	}
	double suma = 0.0; 
	for (int i = 0; i < 5; i++) {
		suma = suma + tab[i].grade; 
	}
	double average = suma / 5.0; 
	double max = tab[0].grade; 
	int index = 0; 
	for (int i = 1; i < 5; i++) {
		if (tab[i].grade > max) {
			max = tab[i].grade; 
			index = i; 
		}
	}
	cout << "Student with highest grade: " << tab[index].name << " " << tab[index].surname << endl; 
	cout << "Students with grade highest than average: " << endl; 
	for (int i = 0; i < 5; i++) {
		if (tab[i].grade > average) {
			cout << tab[i].name << " " << tab[i].surname << endl; 
		}
	}
	//zadanie 7 
	Person person; 
	cout << "Enter person's data: " << endl;
	cin >> person.name >> person.surname >> person.date.day >> person.date.month >> person.date.year; 
	cout << "Person's data: " << endl; 
	cout << "name: " << person.name << endl; 
	cout << "surname: " << person.surname << endl; 
	cout << "day of birth: " << person.date.day << endl; 
	cout << "month of birth: " << person.date.month << endl; 
	cout << "year of birth: " << person.date.year << endl; 
	return 0; 
}
//zadanie 2
double area(Rectangle rectangle) {
	double area = rectangle.a * rectangle.b; 
	return area; 
}
//zadanie 3
void change(Triangle triangle, Triangle* ptr) {
	triangle.a = (*ptr).a; 
	triangle.b = (*ptr).b; 
	triangle.c = (*ptr).c; 
}