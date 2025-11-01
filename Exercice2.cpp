#include <iostream>
#include <initializer_list>

template <typename T, int N, int M>
class Matrice {
private:
    T data[N][M]; 

public:
  
    Matrice() {
        for (int i = 0; i < N; ++i){
            for (int j = 0; j < M; ++j){
                data[i][j] = 0;
            }
        }
    }

    Matrice(std::initializer_list<std::initializer_list<T>> values) {
        int i = 0;
        for (auto& row : values) {
            int j = 0;
            for (auto& val : row) {
                data[i][j++] = val;
            }
            ++i;
        }
    }

 
    Matrice operator+(const Matrice& other) const {
        Matrice result;
        for (int i = 0; i < N; ++i){
            for (int j = 0; j < M; ++j){
                result.data[i][j] = data[i][j] + other.data[i][j];
            }
        }
        return result;
    }

    template <int P>
    Matrice<T, N, P> operator*(const Matrice<T, M, P>& other) const {
        Matrice<T, N, P> result;
        for (int i = 0; i < N; ++i){
            for (int j = 0; j < P; ++j){
                for (int k = 0; k < M; ++k){
                    result.data[i][j] += data[i][k] * other.data[k][j];
                }
            }
        }
        return result;
    }

    
    friend std::ostream& operator<<(std::ostream& os, const Matrice& m) {
        for (int i = 0; i < N; ++i) {
            for (int j = 0; j < M; ++j){
                os << m.data[i][j] << " ";
            os << "\n";
            }
        }
        return os;
    }
};


int main() {
  
    Matrice<int, 2, 2> A{{ {1, 2}, {3, 4} }};
    Matrice<int, 2, 2> B{{ {5, 6}, {7, 8} }};

    std::cout << "Matrice A:\n" << A;
    std::cout << "Matrice B:\n" << B;

    auto C = A + B;
    std::cout << "A + B = \n" << C;

    auto D = A * B;
    std::cout << "A * B = \n" << D;

    Matrice<double, 2, 2> X{{ {1.5, 2.5}, {3.0, 4.5} }};
    Matrice<double, 2, 2> Y{{ {0.5, 1.0}, {1.5, 2.0} }};
    std::cout << "X + Y = \n" << (X + Y);

    return 0;
}

