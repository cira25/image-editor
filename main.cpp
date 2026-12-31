#include <string>
#include <format>
#include <iostream>
#include <fstream>

#include "src/Image.h"

Image* loadImage(const std::string& filename) {
    std::string magic;
    int width;
    int height;
    int grayscale;
    std::vector<uint8_t> byteArr;

    std::ifstream in("../data/" + filename);
    if (!in) {
        std::cout << "Greska pri ucitavanju slike" << std::endl;
        return nullptr;
    }

    in >> magic >> width >> height >> grayscale;
    uint8_t x;
    while (in.eof() == false) {
        in >> x;
        byteArr.push_back(x);
    }

    auto loadedImage = new Image(magic, width, height, grayscale, byteArr);

    std::cout << magic << "\n" << width << '\n' << height << '\n' << grayscale << std::endl;
    return loadedImage;
}

std::vector<std::string>* loadCommands(const std::string& filename) {
    std::vector<std::string> commands;
    std::ifstream in("../data/" + filename);
    if (!in) {
        std::cout << "Greska pri ucitavanju komandi" << std::endl;
        return nullptr;
    }
    std::string x;
    while (in.eof() == false) {
        in >> x;
        commands.push_back(x);
    }
    return &commands;
}
// prosledjuje se -> evo ga primer komande
// editor.exe <ulazna slika (.pmg)> <ulazni fajl komandi (.txt)> <ime izlazne slike (.pmg)> <velicina kurzno bafera (int)>
int main(int argc, char* argv[]) {
    constexpr int maxArguments = 5;
    if (argc < maxArguments) {
        std::cout << "Nisu navedeni svi argumenti!" << std::endl;
        std::cout << "editor.exe <ulazna slika (.pmg)> <ulazni fajl komandi (.txt)> <ime izlazne slike (.pmg)> <velicina kurzno bafera (int)>" << std::endl;
        return 1;
    }
    std::string imageIn = argv[1];
    std::string commandsFilename = argv[2];
    std::string imageOut = argv[3];
    int bufferSize = std::stoi(argv[4]);
    // puca ako se stave slova umesto brojeva

    Image* loadedImage = loadImage(imageIn);
    std::vector<std::string> cmd = *loadCommands(commandsFilename);
    return 0;
}