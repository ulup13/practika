#include <iostream>
#include <string>
using namespace std;

class SubstringWorker {
private:
	string text;
public:
	void setString(const string& str) {text = str;}
	void findAllOccurences(const string substring) {
		bool found = false;
		cout << "Индексы вхождения строк: " << endl;
		for (int i = 0; i + substring.length() < text.length(); i++) {
			if (text.substr(i, substring.length()) == substring) {
				cout << i << " ";
				found = true;
			}
		}
		if (!found) {
			cout << "Вхождений не найдено" << endl;
		}
	}
	void replaceSubstring(string oldSub, string newSub) {
		size_t pos = text.find(oldSub);
		while (pos != string::npos) {
			text.replace(pos, oldSub.length(), newSub);
			pos = text.find(oldSub, pos + newSub.length());
		}
	}
	string getModifiedString() {return text;}
};
int main() {
	setlocale(0, "");
	SubstringWorker stroka1;
	SubstringWorker stroka2;
	stroka1.setString("anana");
	stroka1.replaceSubstring("na", "o");
	stroka1.getModifiedString();
	cout << "Модифицированная строка: " << stroka1.text << endl;
	return 0;
}