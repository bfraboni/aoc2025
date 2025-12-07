#include <vector>
#include <fstream>
#include <iostream>
#include <cassert>
#include <algorithm>
#include <charconv>
#include "../common/timer.h"

//! AoC Day 1: https://adventofcode.com/2025/day/1

int main(int argc, char * argv[])
{
    // load data
    Timer t;
    std::fstream file("input.txt", std::ios_base::in);
    std::string line;
    int dial = 50;
    size_t part1 = 0ul, part2 = 0ul;
    while(std::getline(file, line))
    {
        const char dir = line[0];
        int value = 0;
        std::from_chars(line.data()+1, line.data()+line.size(), value);
        std::cout << line << ", dir: " << dir << ", dist: " << value << "\n";
        if (dir == 'R')
            dial += value;
        else if (dir == 'L')
            dial -= value;
        part2 += (dial > 99 || dial < 0);
        dial = (dial + 100) % 100; // rerange
        std::cout << "dial: " << dial << "\n";
        part1 += (dial == 0);
        part2 += (dial == 0);
    }

    // solve
    const double t1 = t.micro().count(); t.reset();

    // printf("Data loading time: %f µs\n", t1);
    printf("Part 1: %zu, Time: %f µs\n", part1, t1);
    printf("Part 2: %zu, Time: %f µs\n", part2, t1);

    return 0;
}