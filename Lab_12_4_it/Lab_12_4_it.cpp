#include <iostream>
#include <iomanip>
#include <windows.h>

using namespace std;

typedef int Info;
struct Elem {
    Elem* link;
    Info info;
};

// добавлення елемента у кільцевий список
void Insert(Elem*& L, Info value) {
    Elem* tmp = new Elem;
    tmp->info = value;

    if (L != NULL) {
        Elem* T = L;
        while (T->link != L)
            T = T->link;
        T->link = tmp;
    }
    else {
        L = tmp;
    }
    tmp->link = L;
}

void Print(Elem* L) {
    if (L == NULL)
        return;

    Elem* first = L;
    cout << setw(4) << L->info;

    while (L->link != first) {
        L = L->link;
        cout << setw(4) << L->info;
    }
    cout << endl;
}

// вилучення елемента потрібно для очищення пам'яті
Info Remove(Elem*& L) {
    Elem* T = L;
    while (T->link != L)
        T = T->link;

    Info value = L->info;
    if (T != L) {
        Elem* tmp = L->link;
        delete L;
        L = tmp;
        T->link = L;
    }
    else {
        delete L;
        L = NULL;
    }
    return value;
}

// знищення всього списку
void DestroyList(Elem*& L) {
    while (L != NULL) {
        Remove(L);
    }
}

// обмін сусідніх елементів
void SwapAdjacentPairs(Elem* L) {
    if (L == NULL || L->link == L) return;

    Elem* current = L;

    do {
        Elem* nextNode = current->link;

        if (nextNode == L) break;

        // Здійснюємо обмін інформаційними полями
        Info temp = current->info;
        current->info = nextNode->info;
        nextNode->info = temp;

        // Пересуваємо вказівник на наступну пару
        current = nextNode->link;

    } while (current != L && current->link != L);
}

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    Elem* L = NULL;

    for (int i = 1; i <= 9; i++) {
        Insert(L, i);
    }

    cout << "Початковий список:" << endl;
    Print(L);

    SwapAdjacentPairs(L);

    cout << "Список пiсля обмiну:" << endl;
    Print(L);

    DestroyList(L);

    return 0;
}