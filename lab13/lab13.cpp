#include <iostream>
#include <list>
#include <queue>
#include <map>
#include <algorithm>
#include "Pair.h"

using namespace std;

typedef list<Pair> TList;
typedef priority_queue<Pair> TPriorityQueue;
typedef map<int, Pair> TMap;

// Функции для работы с контейнерами
TList make_list(int n) {
    TList lst;
    for (int i = 0; i < n; i++) {
        Pair p;
        cin >> p;
        lst.push_back(p);
    }
    return lst;
}

void print_list(TList lst) {
    for (auto it = lst.begin(); it != lst.end(); ++it) {
        cout << *it << " ";
    }
    cout << endl;
}

Pair srednee(TList lst) {
    Pair s;
    for (auto it = lst.begin(); it != lst.end(); ++it) {
        s = s + *it;
    }
    int n = lst.size();
    return s / n;
}

void add_srednee(TList& lst, Pair el) {
    Pair s = srednee(lst);
    for (auto it = lst.begin(); it != lst.end(); ++it) {
        *it = *it + s;
    }
}

// Предикаты и функциональные объекты
struct Equal_s {
    Pair s;
    Equal_s(Pair _s) : s(_s) {}
    bool operator()(Pair p) {
        return p == s;
    }
};

struct Greater_s {
    Pair s;
    Greater_s(Pair _s) : s(_s) {}
    bool operator()(Pair p) {
        return p > s;
    }
};

struct Less_s {
    Pair s;
    Less_s(Pair _s) : s(_s) {}
    bool operator()(Pair p) {
        return p < s;
    }
};

struct Comp_less {
    bool operator()(Pair p1, Pair p2) {
        return p1 > p2;
    }
};

// Задача 1: работа с list
void task1() {
    cout << "=== Задача 1: работа с list ===" << endl;
    int n;
    cout << "Введите количество элементов: ";
    cin >> n;

    TList lst = make_list(n);
    cout << "Список: ";
    print_list(lst);

    // 3. Найти среднее арифметическое и добавить его в конец контейнера
    Pair s = srednee(lst);
    cout << "Среднее арифметическое: " << s << endl;
    lst.push_back(s);
    cout << "Список после добавления среднего: ";
    print_list(lst);

    // 4. Найти элементы ключами из заданного диапазона и удалить их из контейнера
    Pair range_start, range_end;
    cout << "Введите начало диапазона: ";
    cin >> range_start;
    cout << "Введите конец диапазона: ";
    cin >> range_end;

    auto it = remove_if(lst.begin(), lst.end(), [range_start, range_end](Pair p) {
        return p >= range_start && p <= (Pair)range_end;
        });
    lst.erase(it, lst.end());
    cout << "Список после удаления элементов в диапазоне: ";
    print_list(lst);

    // 5. К каждому элементу добавить сумму минимального и максимального элементов контейнера
    auto minmax = minmax_element(lst.begin(), lst.end());
    Pair sum = *minmax.first + *minmax.second;
    cout << "Сумма min и max: " << sum << endl;

    for_each(lst.begin(), lst.end(), [sum](Pair& p) {
        p = p + sum;
        });
    cout << "Список после добавления суммы min и max: ";
    print_list(lst);
}

// Задача 2: работа с priority_queue
void task2() {
    cout << "\n=== Задача 2: работа с priority_queue ===" << endl;
    int n;
    cout << "Введите количество элементов: ";
    cin >> n;

    TPriorityQueue pq;
    for (int i = 0; i < n; i++) {
        Pair p;
        cin >> p;
        pq.push(p);
    }

    // Вывод очереди (поскольку priority_queue не поддерживает итераторы, делаем копию)
    cout << "Очередь с приоритетами: ";
    TPriorityQueue pq_copy = pq;
    while (!pq_copy.empty()) {
        Pair ppp = pq_copy.top();
        cout << ppp << " ";
        pq_copy.pop();
    }
    cout << endl;

    // 3. Найти среднее арифметическое и добавить его в конец контейнера
    // Для priority_queue нет прямого доступа к элементам, кроме top()
    // Поэтому для вычисления среднего нужно извлечь все элементы
    TList temp_list;
    Pair sum;
    int count = 0;
    while (!pq.empty()) {
        Pair p = pq.top();
        sum = sum + p;
        temp_list.push_back(p);
        pq.pop();
        count++;
    }
    Pair sred = sum / count;
    temp_list.push_back(sred);
    cout << "Среднее арифметическое: " << sred << endl;

    // Восстанавливаем очередь с добавленным средним
    for (auto it = temp_list.begin(); it != temp_list.end(); ++it) {
        pq.push(*it);
    }

    // 4. Найти элементы ключами из заданного диапазона и удалить их из контейнера
    Pair range_start, range_end;
    cout << "Введите начало диапазона: ";
    cin >> range_start;
    cout << "Введите конец диапазона: ";
    cin >> range_end;

    temp_list.clear();
    while (!pq.empty()) {
        Pair p = pq.top();
        if (!(p >= range_start && p <= range_end)) {
            temp_list.push_back(p);
        }
        pq.pop();
    }

    for (auto it = temp_list.begin(); it != temp_list.end(); ++it) {
        pq.push(*it);
    }

    // 5. К каждому элементу добавить сумму минимального и максимального элементов контейнера
    // Снова извлекаем все элементы
    temp_list.clear();
    Pair min_p, max_p;
    bool first = true;
    while (!pq.empty()) {
        Pair p = pq.top();
        if (first) {
            min_p = max_p = p;
            first = false;
        }
        else {
            if (p < min_p) min_p = p;
            if (p > max_p) max_p = p;
        }
        temp_list.push_back(p);
        pq.pop();
    }

    Pair sum_min_max = min_p + max_p;
    cout << "Сумма min и max: " << sum_min_max << endl;

    for (auto it = temp_list.begin(); it != temp_list.end(); ++it) {
        *it = *it + sum_min_max;
        pq.push(*it);
    }

    // Вывод результата
    cout << "Результат: ";
    pq_copy = pq;
    while (!pq_copy.empty()) {
        Pair ppp = pq_copy.top();
        cout <<ppp << " ";
        pq_copy.pop();
    }
    cout << endl;
}

// Задача 3: работа с map
void task3() {
    cout << "\n=== Задача 3: работа с map ===" << endl;
    int n;
    cout << "Введите количество элементов: ";
    cin >> n;

    TMap m;
    for (int i = 0; i < n; i++) {
        Pair p;
        cin >> p;
        m.insert(make_pair(i, p));
    }

    // Вывод map
    cout << "Словарь: " << endl;
    for (auto it = m.begin(); it != m.end(); ++it) {
        cout << it->first << " : " << it->second << endl;
    }

    // 3. Найти среднее арифметическое и добавить его в конец контейнера
    Pair sum;
    for (auto it = m.begin(); it != m.end(); ++it) {
        sum = sum + it->second;
    }
    Pair sred = sum / m.size();
    cout << "Среднее арифметическое: " << sred << endl;
    m.insert(make_pair(m.size(), sred));

    // 4. Найти элементы ключами из заданного диапазона и удалить их из контейнера
    int start, end;
    cout << "Введите начало диапазона ключей: ";
    cin >> start;
    cout << "Введите конец диапазона ключей: ";
    cin >> end;

    for (auto it = m.begin(); it != m.end(); ) {
        if (it->first >= start && it->first <= end) {
            it = m.erase(it);
        }
        else {
            ++it;
        }
    }

    // 5. К каждому элементу добавить сумму минимального и максимального элементов контейнера
    auto minmax = minmax_element(m.begin(), m.end(),
        [](const pair<int, Pair>& p1, const pair<int, Pair>& p2) {
            return p1.second < p2.second;
        });

    Pair sum_min_max = minmax.first->second + minmax.second->second;
    cout << "Сумма min и max: " << sum_min_max << endl;

    for (auto it = m.begin(); it != m.end(); ++it) {
        it->second = it->second + sum_min_max;
    }

    // Вывод результата
    cout << "Результат: " << endl;
    for (auto it = m.begin(); it != m.end(); ++it) {
        cout << it->first << " : " << it->second << endl;
    }
}

int dmain() {
    task1();
    task2();
    task3();
    return 0;
}