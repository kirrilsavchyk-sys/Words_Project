// Задача: 7 (Слова)
// Група: Статистика-2
// Студент: Савчук К. О. Крикливий Є. С.
// Опис: Файл модуля з реалізацією методів класу СЛОВО та його спадкоємців.
#include "Words.h"

Word::Word() {
    type = 0;
    gender = 0;
    number = 0;
    person = 0;
    wordCase = 0;
    ending = "";
}

Word::~Word() {
}

void Word::inputConsole() {
    cout << "Введіть закінчення слова: ";
    cin >> ending;
    // тут потім додамо ввід префіксів і коренів
}

void Word::outputConsole() {
    cout << "Будова слова: ";
    printParts();
}

void Word::inputFromFile(const string& filename) {
    ifstream fin(filename);
    if (fin.is_open()) {
        fin >> ending;
        fin.close();
    }
    else {
        cout << "Помилка відкриття файлу!" << endl;
    }
}

void Word::outputToFile(const string& filename) {
    ofstream fout(filename);
    if (fout.is_open()) {
        fout << "Закінчення: " << ending << endl;
        fout.close();
    }
}

void Word::setParts(vector<string> p, vector<string> r, vector<string> s, string e) {
    prefixes = p;
    roots = r;
    suffixes = s;
    ending = e;
}

void Word::printParts() {
    for (int i = 0; i < prefixes.size(); i++) {
        cout << prefixes[i] << "-";
    }
    for (int i = 0; i < roots.size(); i++) {
        cout << roots[i] << "-";
    }
    for (int i = 0; i < suffixes.size(); i++) {
        cout << suffixes[i] << "-";
    }
    cout << ending << endl;
}

vector<string> Word::splitSyllables() {
    vector<string> res;
    // TODO: логіка розбиття на склади за правилами з методички
    return res;
}

string Word::mergeSyllables(vector<string> syls) {
    string res = "";
    for (int i = 0; i < syls.size(); i++) {
        res += syls[i];
    }
    return res;
}

void Word::setProps(int t, int g, int n, int p, int c) {
    type = t;
    gender = g;
    number = n;
    person = p;
    wordCase = c;
}

void Word::changeProp(int newNum, int newCase) {
    number = newNum;
    wordCase = newCase;
}

Noun::Noun() {
    type = 1;
}

Verb::Verb() {
    type = 2;
}

Adjective::Adjective() {
    type = 3;
}
