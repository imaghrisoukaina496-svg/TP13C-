#include <iostream>
#include <memory>
#include <stdexcept>
#include <vector>
;
class StackOverflow : public std::runtime_error {
public:
    StackOverflow() : std::runtime_error("Erreur : pile pleine") {}
};

class StackUnderflow : public std::runtime_error {
public:
    StackUnderflow() : std::runtime_error("Erreur : pile vide") {}
};

template <typename T>
class Stack {
private:
    std::unique_ptr<T[]> data;  
    std::size_t capacity;       
    std::size_t top;            

public:
    
    explicit Stack(std::size_t cap = 10)
        : data(std::make_unique<T[]>(cap)), capacity(cap), top(0) {}

    
    template <typename It>
    Stack(It begin, It end) {
        capacity = std::distance(begin, end);
        data = std::make_unique<T[]>(capacity);
        top = 0;
        for (auto it = begin; it != end; ++it)
            data[top++] = *it;
    }

    // Empiler un element 
    void push(const T& value) {
        if (top >= capacity)
            throw StackOverflow();
        data[top++] = value;
    }

    //Depiler un element 
    void pop() {
        if (empty())
            throw StackUnderflow();
        --top;
    }

    // Voir le sommet 
    T peek() const {
        if (empty())
            throw StackUnderflow();
        return data[top - 1];
    }

    //Verifier si la pile est vide 
    bool empty() const {
        return top == 0;
    }

    // Obtenir la taille actuelle 
    std::size_t size() const {
        return top;
    }
};

int main() {
    try {
        Stack<int> s(5);

        s.push(10);
        s.push(20);
        s.push(30);

        std::cout << "Sommet de la pile : " << s.peek() << "\n";

        s.pop();
        std::cout << "Sommet après pop : " << s.peek() << "\n";

        std::vector<int> v = {1, 2, 3, 4};
        Stack<int> s2(v.begin(), v.end());

        std::cout << "Pile creee a partir d'un vecteur :\n";
        while (!s2.empty()) {
            std::cout << s2.peek() << " ";
            s2.pop();
        }
        std::cout << "\n";

       
        Stack<int> small(2);
        small.push(1);
        small.push(2);
        

    } catch (const std::exception& e) {
        std::cerr << e.what() << "\n";
    }

    return 0;
}
