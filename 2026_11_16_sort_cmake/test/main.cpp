#include "sort.hpp"

#include <algorithm>
#include <chrono>
#include <cmath>
#include <iostream>
#include <random>
#include <vector>

int main() {
    using Clock = std::chrono::steady_clock;
    using Milliseconds = std::chrono::duration<double, std::milli>;

    std::mt19937 generator(42);
    std::uniform_int_distribution<int> random_number(0, 100000);
    bool passed = true;

    for (int size : {10000, 100000}) {
        std::vector<int> original(size);
        for (int& value : original) value = random_number(generator);

        auto expected = original;
        std::sort(expected.begin(), expected.end());
        auto a = original;
        std::vector<int> buffer(size);
        int depth = 2 * static_cast<int>(std::log2(size));

        std::cout << "\nЭлементов: " << size << '\n';

        std::cout << "bubble_sort_classic: " << std::flush;
        auto start = Clock::now();
        biv::bubble_sort_classic(a.data(), size);
        std::cout << Milliseconds(Clock::now() - start).count() << " мс\n";
        if (a != expected) {
            std::cout << "Неверный результат\n";
            passed = false;
        }

        a = original;
        std::cout << "bubble_sort_optimized: " << std::flush;
        start = Clock::now();
        biv::bubble_sort_optimized(a.data(), size);
        std::cout << Milliseconds(Clock::now() - start).count() << " мс\n";
        if (a != expected) {
            std::cout << "Неверный результат\n";
            passed = false;
        }

        a = original;
        std::cout << "bubble_sort_last_swap: " << std::flush;
        start = Clock::now();
        biv::bubble_sort_last_swap(a.data(), size);
        std::cout << Milliseconds(Clock::now() - start).count() << " мс\n";
        if (a != expected) {
            std::cout << "Неверный результат\n";
            passed = false;
        }

        a = original;
        std::cout << "shaker_sort: " << std::flush;
        start = Clock::now();
        biv::shaker_sort(a.data(), size);
        std::cout << Milliseconds(Clock::now() - start).count() << " мс\n";
        if (a != expected) {
            std::cout << "Неверный результат\n";
            passed = false;
        }

        a = original;
        std::cout << "shaker_sort_right_boundary: " << std::flush;
        start = Clock::now();
        biv::shaker_sort_right_boundary(a.data(), size);
        std::cout << Milliseconds(Clock::now() - start).count() << " мс\n";
        if (a != expected) {
            std::cout << "Неверный результат\n";
            passed = false;
        }

        a = original;
        std::cout << "odd_even_sort: " << std::flush;
        start = Clock::now();
        biv::odd_even_sort(a.data(), size);
        std::cout << Milliseconds(Clock::now() - start).count() << " мс\n";
        if (a != expected) {
            std::cout << "Неверный результат\n";
            passed = false;
        }

        a = original;
        std::cout << "comp_sort: " << std::flush;
        start = Clock::now();
        biv::comp_sort(a.data(), size);
        std::cout << Milliseconds(Clock::now() - start).count() << " мс\n";
        if (a != expected) {
            std::cout << "Неверный результат\n";
            passed = false;
        }

        a = original;
        std::cout << "selection_sort: " << std::flush;
        start = Clock::now();
        biv::selection_sort(a.data(), size);
        std::cout << Milliseconds(Clock::now() - start).count() << " мс\n";
        if (a != expected) {
            std::cout << "Неверный результат\n";
            passed = false;
        }

        a = original;
        std::cout << "insert_sort: " << std::flush;
        start = Clock::now();
        biv::insert_sort(a.data(), size);
        std::cout << Milliseconds(Clock::now() - start).count() << " мс\n";
        if (a != expected) {
            std::cout << "Неверный результат\n";
            passed = false;
        }

        a = original;
        std::cout << "binary_insert_sort: " << std::flush;
        start = Clock::now();
        biv::binary_insert_sort(a.data(), size);
        std::cout << Milliseconds(Clock::now() - start).count() << " мс\n";
        if (a != expected) {
            std::cout << "Неверный результат\n";
            passed = false;
        }

        a = original;
        std::cout << "heap_sort: " << std::flush;
        start = Clock::now();
        biv::heap_sort(a.data(), size);
        std::cout << Milliseconds(Clock::now() - start).count() << " мс\n";
        if (a != expected) {
            std::cout << "Неверный результат\n";
            passed = false;
        }

        a = original;
        std::cout << "msd_sort: " << std::flush;
        start = Clock::now();
        biv::msd_sort(a.data(), 0, size - 1, 5);
        std::cout << Milliseconds(Clock::now() - start).count() << " мс\n";
        if (a != expected) {
            std::cout << "Неверный результат\n";
            passed = false;
        }

        a = original;
        std::cout << "lsd_sort: " << std::flush;
        start = Clock::now();
        biv::lsd_sort(a.data(), size, 10, 6);
        std::cout << Milliseconds(Clock::now() - start).count() << " мс\n";
        if (a != expected) {
            std::cout << "Неверный результат\n";
            passed = false;
        }

        a = original;
        std::cout << "fast_sort: " << std::flush;
        start = Clock::now();
        biv::fast_sort(a.data(), 0, size - 1);
        std::cout << Milliseconds(Clock::now() - start).count() << " мс\n";
        if (a != expected) {
            std::cout << "Неверный результат\n";
            passed = false;
        }

        a = original;
        std::cout << "IntroSort_rec: " << std::flush;
        start = Clock::now();
        biv::IntroSort_rec(a.data(), 0, size - 1, depth);
        std::cout << Milliseconds(Clock::now() - start).count() << " мс\n";
        if (a != expected) {
            std::cout << "Неверный результат\n";
            passed = false;
        }

        a = original;
        std::cout << "shell_sort: " << std::flush;
        start = Clock::now();
        biv::shell_sort(a.data(), size);
        std::cout << Milliseconds(Clock::now() - start).count() << " мс\n";
        if (a != expected) {
            std::cout << "Неверный результат\n";
            passed = false;
        }

        a = original;
        std::cout << "merge_requirsive: " << std::flush;
        start = Clock::now();
        biv::merge_requirsive(a.data(), buffer.data(), 0, size - 1);
        std::cout << Milliseconds(Clock::now() - start).count() << " мс\n";
        if (a != expected) {
            std::cout << "Неверный результат\n";
            passed = false;
        }
    }
    return passed ? 0 : 1;
}
