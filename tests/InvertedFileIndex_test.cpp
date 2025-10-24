//
// Created by Steph on 10/23/2025.
//
#include <catch2/catch_test_macros.hpp>
#include <catch2/benchmark/catch_benchmark.hpp>
#include <catch2/benchmark/catch_constructor.hpp>
#include <catch2/generators/catch_generators_range.hpp>

#include "../src/InvertedFileIndex.h"
#include <iostream>

TEST_CASE( "Benchmarking the InvertedFileIndex" ) {
    BENCHMARK("Test 1") {
        std::string str = "Hello world";
        InvertedFileIndex(str);
    };

    BENCHMARK("Test 2") {
        std::string str = "Lovely day outside innit";
        InvertedFileIndex(str);
    };

    BENCHMARK("Test 3") {
        std::string str = "She could remember the exact moment each photo was taken.";
        InvertedFileIndex(str);
    };

    BENCHMARK("Test 4") {
        std::string str = "Or at least he thought he had. All that changed when he put the key into the ignition, turned it and the engine didn't make a sound.";
        InvertedFileIndex(str);
    };

    BENCHMARK("Test 5") {
        std::string str = "There was a simple counterattack that James could use and the game should be his. He began deploying it with the confidence of a veteran player who had been in this situation a thousand times in the past.";
        InvertedFileIndex(str);
    };

    BENCHMARK("Test 6") {
        std::string str = "Stranded. Yes, she was now the first person ever to land on Venus, but that was of little consequence. Her name would be read by millions in school as the first to land here, but that celebrity would never actually be seen by her.";
        InvertedFileIndex(str);
    };

    BENCHMARK("Test 7") {
        std::string str = "It had become a far too common an event in her life. She has specifically placed the key to the box in a special place so that she wouldn't lose it and know exactly where it was when the key was needed. ";
        InvertedFileIndex(str);
    };

    BENCHMARK("Test 8") {
        std::string str = "The tree missed the days the kids used to come by and play. It still wore the tire swing the kids had put up in its branches years ago although both the tire and the rope had seen better days. The tree had watched all the kids in the neighborhood grow up and leave, and it wondered if there would ever be a time when another child played and laughed again under its branches. ";
        InvertedFileIndex(str);
    };

    BENCHMARK("Test 9") {
        std::string str = "The rain and wind abruptly stopped, but the sky still had the gray swirls of storms in the distance. Dave knew this feeling all too well. The calm before the storm. He only had a limited amount of time before all Hell broke loose, but he stopped to admire the calmness.";
        InvertedFileIndex(str);
    };

    BENCHMARK("Test 10") {
        std::string str = "It was hidden under the log beside the stream. It had been there for as long as Jerry had been alive. He wasn't sure if anyone besides him and his friends knew of its existence. He knew that anyone could potentially find it, but it was well enough hidden that it seemed unlikely to happen. The fact that it had been there for more than 30 years attested to this. So it was quite a surprise when he found the item was missing.";
        InvertedFileIndex(str);
    };

    BENCHMARK("Test Meditations") {
        std::string result;
        std::string input;

        std::ifstream FileIn("Documents/Meditations.txt");

        if (!FileIn.is_open()) {
            std::cout << "File could not be opened" << std::endl;
            throw std::invalid_argument("File could not be opened");
        }

        while (std::getline(FileIn, input)) {
            result += input;
        }

        FileIn.close();

        InvertedFileIndex(result);
    };

}