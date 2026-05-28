#include "bai7.h"
#include "bai6.h"
#include "bai7.cpp"
#include <iostream>

int main() {
    std::cout << "--- TEST BAI 7: MA TRAN ---\n";
    CMatrix A;
    std::cout << "Nhap ma tran A:\n";
    std::cin >> A;

    std::cout << "\n[1] Nhan Ma Tran voi Vector\n";
    CVector x;
    std::cin >> x;

    try {
        CVector Ax = A * x;
        std::cout << "Ket qua A * x = " << Ax << "\n";
    } catch(const std::exception& e) {
        std::cerr << "Loi: " << e.what() << "\n";
    }

    std::cout << "\n[2] Nhan hai Ma Tran A * B\n";
    CMatrix B;
    std::cin >> B;

    try {
        CMatrix AB = A * B;
        std::cout << "Ket qua Ma tran A * B là:\n" << AB;
    } catch(const std::exception& e) {
        std::cerr << "Loi: " << e.what() << "\n";
    }

    return 0;
}