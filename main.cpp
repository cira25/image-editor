#include <string>
#include <format>
#include <iostream>
#include <fstream>

#include "src/Image.h"

void loadImage(std::string* filename) {
    std::string magic;
    int width;
    int height;
    int grayscale;
    std::vector<uint8_t> byteArr;

    *filename = "../data/" + *filename;

    std::ifstream in(*filename);
    if (!in) {
        std::cout << "Greska pri ucitavanju slike" << std::endl;
        return;
    }

    in >> magic >> width >> height >> grayscale;
    uint8_t x;
    while (in.eof() == false) {
        in >> x;
        byteArr.push_back(x);
    }

    auto loadedImage = new Image(magic, width, height, grayscale, byteArr);

    std::cout << magic << "\n" << width << '\n' << height << '\n' << grayscale << std::endl;
}

// prosledjuje se -> evo ga primer komande
// editor.exe <ulazna slika (.pmg)> <ulazni fajl komandi (.txt)> <ime izlazne slike (.pmg)> <velicina kurzno bafera (int)>
int main(int argc, char* argv[]) {
    if (argc < 2) {
        std::cout << "Nisu navedeni argumenti!";
        return 1;
    }
    std::string filename = argv[1];
    loadImage(&filename);
    return 0;
}