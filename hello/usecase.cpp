#include "usecase.h"
#include "../lib/utils.h"

int divide(int a, int b) {
    // TODO: Check b = 0
    return a / b;
}

void calcSumSeriesUseCase() {
    int start = 0;
    std::cout << "Nhập số bắt đầu:";
    std::cin >> start; // TODO: Kiểm tra nhập rỗng, ko đúng định dạng, ko đúng miền giá trị [1, 10]
    
    int end = 0;
    std::cout << "Nhập số kết thúc:";
    std::cin >> end; // TODO: Kiểm tra input

    int sum = calcSum(start, end);
    
    std::cout << std::format(
        "Tổng từ {0} đến {1} là: {2}",
        start, end, sum
    );
}

void salute(std::string message) {
    // TODO: Nếu chuỗi rỗng thì in ra thông báo mặc định
    std::cout << message;
}

void bye() {
    std::cout << "\nChương trình đang thoát. Bấm enter để kết thúc..."; // 1 điểm
    std::cin.get();
}