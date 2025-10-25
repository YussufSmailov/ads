#include <iostream>
#include <cmath>
using namespace std;

class Node {
public:
    int value;
    Node* next;
    
    Node(int val) {
        value = val;
        next = nullptr;
    }
};

int main() {
    int n;
    
    // Читаем количество чисел
    cin >> n;
    
    // Создаем список
    Node* head = nullptr;
    Node* tail = nullptr;
    
    for (int i = 0; i < n; i++) {
        int num;
        cin >> num;
        
        Node* newNode = new Node(num);
        
        if (head == nullptr) {
            head = newNode;
            tail = newNode;
        } else {
            tail->next = newNode;
            tail = newNode;
        }
    }
    
    // Теперь читаем целевое число
    int target;
    cin >> target;
    
    // Ищем ближайший элемент
    int closestIndex = 0;
    int minDiff = -1;
    int currentIndex = 0;
    
    Node* current = head;
    
    while (current != nullptr) {
        int diff = abs(current->value - target);
        
        if (minDiff == -1 || diff < minDiff) {
            minDiff = diff;
            closestIndex = currentIndex;
        }
        
        current = current->next;
        currentIndex++;
    }
    
    // Выводим результат
    cout << closestIndex << endl;
    
    // Очищаем память
    current = head;
    while (current != nullptr) {
        Node* nextNode = current->next;
        delete current;
        current = nextNode;
    }
    return 0;
}
