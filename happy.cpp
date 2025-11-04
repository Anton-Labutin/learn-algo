#include <iostream>

size_t find_digits_sum(size_t num)
{
    size_t sum = 0;
    while (num) {
        num 
        sum += n 
    }
}

int main()
{
    size_t N;
    std::cin >> N;

    size_t first_three_digits = N / 1000;
    size_t last_three_digits = N - first_three_digits * 1000;

    size_t sum_first = find_digits_sum(first_three_digits);
    size_t sum_second = find_digits_sum(last_three_digits);

    if (sum_first == sum_second) {
        std::cout << "Happy";
    } else {
        std::cout << "Not happy";
    }
}