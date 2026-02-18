#include <iostream>
#include <cstring>
#include <string>

using namespace std;

int main()
{
    setlocale(LC_ALL, "RU");
    //II.1.	УПРАЖНЕНИЕ 1

    cout << "Введите строку по символьно" << endl;

    char st[5+1];
    char a;

    for (int i = 0; i < 5; i++) {
        cin >> a;
        st[i] = a;
    }
    st[5] = '\0';
    cout << st << endl;

    cout << "Выберите номер функции (С): 1 2 3" << endl;
    cout << "Введите 0 для завершения" << endl;


    int n = 1;
    while (n != 0) {
        cin >> n;
        if (n == 1) {
            char dup[20];

            cout << "Копирование" << endl;
            strcpy(dup, st);
            cout << endl;
            cout << dup << endl;
        }
        else if (n == 2) {
            
            cout << "Длина строки" << endl;
            size_t len = strlen(st);
            cout << len << endl;

        }
        else if(n == 3){
            cout << "Сравнение" << endl;
            char st_2[5 + 1];
            char a;

            for (int i = 0; i < 5; i++) {
                cin >> a;
                st_2[i] = a;
            }
            st_2[5] = '\0';
            cout << endl;
            if (strcmp(st, st_2) == 0) {
                cout << "Строки равны" << endl;
            }
            else cout << "Строки не равны" << endl;

        }
        
    }


    cout << "Введите строку для std::string" << endl;
    //Для std::string
    string rs;
    cin >> rs;
  
    cout << "Выберите номер функции (С): 1 2 3" << endl;
    cout << "Введите 0 для завершения" << endl;


    int n_2 = 1;
    while (n_2 != 0) {
        cin >> n_2;
        if (n_2 == 1) {
            cout << "Длинна строки" << endl;
            cout << rs.length() << endl;
        }
        else if (n_2 == 2) {
            cout << "Cколько памяти выделено" << endl;
            cout << rs.capacity() << endl;
            
        }
        else if(n_2 == 3){
            
            cout << "Очистка" << endl;
            rs.clear();
            return 0;
        }

    }

    //II.4.	УПРАЖНЕНИЕ 4
    
    int i = 0;
    cout << "Введите 1 для примера с C, 2 для C++" << endl;
    cin >> i;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    if (i == 1) {
        //Пример с С строками

        const int MAX_WORDS = 20;
        const int MAX_WORD_LENGTH = 10;

        char words[MAX_WORDS][MAX_WORD_LENGTH + 1];
        int actualCount = 0;

        cout << "Введите слова максимум " << MAX_WORDS << ", для завершения введите пустую строку:" << endl;

        for (int i = 0; i < MAX_WORDS; i++) {
            cout << "Слово " << i + 1 << ": ";

            // Ввод с ограничением длины
            cin.getline(words[i], MAX_WORD_LENGTH + 1);

            // Проверка на пустую строку (завершение ввода)
            if (strlen(words[i]) == 0) {
                break;
            }

            actualCount++;
        }

        cout << " Слова с четными номерами " << endl;


        for (int i = 1; i < actualCount; i += 2) {
            cout << i+1 << ": " << words[i] << endl;
        }
    }
    else {
        //Пример для C++
        const int MAX_WORDS = 20;
        const int MAX_WORD_LENGTH = 10;

        string words[MAX_WORDS];
        int actualCount = 0;

        cout << "Введите слова (максимум " << MAX_WORDS << ", максимальная длина " << MAX_WORD_LENGTH
             << ", для завершения введите пустую строку):" << endl;

        for (int i = 0; i < MAX_WORDS; i++) {
            cout << "Слово " << i + 1 << ": ";

            getline(cin, words[i]);

            // Проверка на пустую строку
            if (words[i].empty()) {
                break;
            }

            actualCount++;
        }

        cout << "Слова с четными номерами " << endl;

        for (int i = 1; i < actualCount; i += 2) {  
            cout << i + 1 << ": " << words[i] << endl;
        }
        


    }

    return 0;
}
