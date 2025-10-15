#include <gtest/gtest.h>
#include "../hello/usecase.h"

#include <sstream>
#include <format>

using std::istringstream, std::ostringstream;
using std::cout, std::cin;
using std::format;
using std::string;

bool executeCalcSum(int start, int end, int expected) {
    istringstream input(format("{}\n{}\n",
        start, end
    ));
    ostringstream output;

    auto* cinBuf = cin.rdbuf();
    auto* coutBuf = cout.rdbuf();
    cin.rdbuf(input.rdbuf());
    cout.rdbuf(output.rdbuf());

    calcSumSeriesUseCase();

    cin.rdbuf(cinBuf);
    cout.rdbuf(coutBuf);
    
    string info = format("Tổng từ {0} đến {1} là: {2}",
        start, end, expected
    );

    bool result = output.str().find(info) != string::npos;
    return result;
}


TEST(CalcSumUseCase, ValidRange_ReturnsCorrectSum1) {
    int start = 1;
    int end = 10;
    int expected = 55;

    bool found = executeCalcSum(start, end, expected);
    EXPECT_EQ(found, true);
}

TEST(CalcSumUseCase, ValidRange_ReturnsCorrectSum2) {
    int start = 7;
    int end = 100;
    int expected = 5029;

    bool found = executeCalcSum(start, end, expected);
    EXPECT_EQ(found, true);
}

// Nếu bạn không viết hàm main, thì nó sẽ được tự động sinh ra
int main(int argc, char **argv) {
  testing::InitGoogleTest(&argc, argv);
  return RUN_ALL_TESTS();
}