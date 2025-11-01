#include <iostream>
#include <vector>
#include <string>
#include <utility>  // pour std::swap

// --- 1️⃣ Foncteurs de comparaison ---
template <typename T>
struct Asc {
    bool operator()(const T& a, const T& b) const { return a < b; }
};

template <typename T>
struct Desc {
    bool operator()(const T& a, const T& b) const { return a > b; }
};

// --- 2️⃣ Fonction de tri simple (tri à bulles) ---
template <typename T, typename Comp = Asc<T>>
void simpleSort(std::vector<T>& v, Comp comp = Comp{}) {
    for (std::size_t i = 0; i < v.size(); ++i)
        for (std::size_t j = i + 1; j < v.size(); ++j)
            if (comp(v[j], v[i]))
                std::swap(v[i], v[j]);
}

// --- 3️⃣ Structure utilisateur pour test ---
struct Person {
    std::string name;
    int age;
    bool operator<(const Person& other) const {
        return age < other.age; // tri par âge
    }
};

// --- 4️⃣ Programme principal ---
int main() {
    std::vector<int> nums = {5, 2, 9, 1, 3};
    simpleSort(nums);
    std::cout << "Tri croissant (int) : ";
    for (auto n : nums) std::cout << n << " ";
    std::cout << "\n";

    std::vector<std::string> mots = {"pomme", "banane", "orange", "kiwi"};
    simpleSort(mots, Desc<std::string>{});
    std::cout << "Tri décroissant (string) : ";
    for (auto& m : mots) std::cout << m << " ";
    std::cout << "\n";

    std::vector<Person> personnes = {
        {"Soukaina", 23}, {"Amine", 20}, {"Sara", 25}
    };
    simpleSort(personnes);
    std::cout << "Tri par âge :\n";
    for (auto& p : personnes)
        std::cout << p.name << " (" << p.age << ")\n";

    return 0;
}
