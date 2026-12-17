#include "sort.hpp"

#include <algorithm>
#include <chrono>
#include <cmath>
#include <iostream>
#include <random>
#include <vector>

void check_result(const std::vector<int>& copy_massive,
                  const std::vector<int>& expected, bool& passed) {
    if (copy_massive != expected) {
        std::cout << "Неверный результат\n";
        passed = false;
    }
}

int main() {
    using Clock = std::chrono::steady_clock;
    using Milliseconds = std::chrono::duration<double, std::milli>;

    std::mt19937 generator(42);
    std::uniform_int_distribution<int> random_number(0, 100000);
    bool passed = true;

    for (int size : {10000, 100000}) {
        std::vector<int> original(size);
        for (int& value : original) value = random_number(generator);

        std::vector<int> expected = original;
        std::sort(expected.begin(), expected.end());
        std::vector<int> copy_massive = original;
        std::vector<int> buffer(size);
        int depth = 2 * static_cast<int>(std::log2(size));

        std::cout << "\nЭлементов: " << size << '\n';

        std::cout << "bubble_sort_classic: " << std::flush;
        auto start = Clock::now();
        biv::bubble_sort_classic(copy_massive.data(), size);
        std::cout << Milliseconds(Clock::now() - start).count() << " мс\n";
        check_result(copy_massive, expected, passed);

        copy_massive = original;
        std::cout << "bubble_sort_optimized: " << std::flush;
        start = Clock::now();
        biv::bubble_sort_optimized(copy_massive.data(), size);
        std::cout << Milliseconds(Clock::now() - start).count() << " мс\n";
        check_result(copy_massive, expected, passed);

        copy_massive = original;
        std::cout << "bubble_sort_last_swap: " << std::flush;
        start = Clock::now();
        biv::bubble_sort_last_swap(copy_massive.data(), size);
        std::cout << Milliseconds(Clock::now() - start).count() << " мс\n";
        check_result(copy_massive, expected, passed);

        copy_massive = original;
        std::cout << "shaker_sort: " << std::flush;
        start = Clock::now();
        biv::shaker_sort(copy_massive.data(), size);
        std::cout << Milliseconds(Clock::now() - start).count() << " мс\n";
        check_result(copy_massive, expected, passed);

        copy_massive = original;
        std::cout << "shaker_sort_right_boundary: " << std::flush;
        start = Clock::now();
        biv::shaker_sort_right_boundary(copy_massive.data(), size);
        std::cout << Milliseconds(Clock::now() - start).count() << " мс\n";
        check_result(copy_massive, expected, passed);

        copy_massive = original;
        std::cout << "odd_even_sort: " << std::flush;
        start = Clock::now();
        biv::odd_even_sort(copy_massive.data(), size);
        std::cout << Milliseconds(Clock::now() - start).count() << " мс\n";
        check_result(copy_massive, expected, passed);

        copy_massive = original;
        std::cout << "comp_sort: " << std::flush;
        start = Clock::now();
        biv::comp_sort(copy_massive.data(), size);
        std::cout << Milliseconds(Clock::now() - start).count() << " мс\n";
        check_result(copy_massive, expected, passed);

        copy_massive = original;
        std::cout << "selection_sort: " << std::flush;
        start = Clock::now();
        biv::selection_sort(copy_massive.data(), size);
        std::cout << Milliseconds(Clock::now() - start).count() << " мс\n";
        check_result(copy_massive, expected, passed);

        copy_massive = original;
        std::cout << "insert_sort: " << std::flush;
        start = Clock::now();
        biv::insert_sort(copy_massive.data(), size);
        std::cout << Milliseconds(Clock::now() - start).count() << " мс\n";
        check_result(copy_massive, expected, passed);

        copy_massive = original;
        std::cout << "binary_insert_sort: " << std::flush;
        start = Clock::now();
        biv::binary_insert_sort(copy_massive.data(), size);
        std::cout << Milliseconds(Clock::now() - start).count() << " мс\n";
        check_result(copy_massive, expected, passed);

        copy_massive = original;
        std::cout << "heap_sort: " << std::flush;
        start = Clock::now();
        biv::heap_sort(copy_massive.data(), size);
        std::cout << Milliseconds(Clock::now() - start).count() << " мс\n";
        check_result(copy_massive, expected, passed);

        copy_massive = original;
        std::cout << "msd_sort: " << std::flush;
        start = Clock::now();
        biv::msd_sort(copy_massive.data(), 0, size - 1, 5);
        std::cout << Milliseconds(Clock::now() - start).count() << " мс\n";
        check_result(copy_massive, expected, passed);

        copy_massive = original;
        std::cout << "lsd_sort: " << std::flush;
        start = Clock::now();
        biv::lsd_sort(copy_massive.data(), size, 10, 6);
        std::cout << Milliseconds(Clock::now() - start).count() << " мс\n";
        check_result(copy_massive, expected, passed);

        copy_massive = original;
        std::cout << "fast_sort: " << std::flush;
        start = Clock::now();
        biv::fast_sort(copy_massive.data(), 0, size - 1);
        std::cout << Milliseconds(Clock::now() - start).count() << " мс\n";
        check_result(copy_massive, expected, passed);

        copy_massive = original;
        std::cout << "IntroSort_rec: " << std::flush;
        start = Clock::now();
        biv::IntroSort_rec(copy_massive.data(), 0, size - 1, depth);
        std::cout << Milliseconds(Clock::now() - start).count() << " мс\n";
        check_result(copy_massive, expected, passed);

        copy_massive = original;
        std::cout << "shell_sort: " << std::flush;
        start = Clock::now();
        biv::shell_sort(copy_massive.data(), size);
        std::cout << Milliseconds(Clock::now() - start).count() << " мс\n";
        check_result(copy_massive, expected, passed);

        copy_massive = original;
        std::cout << "merge_requirsive: " << std::flush;
        start = Clock::now();
        biv::merge_requirsive(copy_massive.data(), buffer.data(), 0, size - 1);
        std::cout << Milliseconds(Clock::now() - start).count() << " мс\n";
        check_result(copy_massive, expected, passed);
    }
    return passed ? 0 : 1;
}
