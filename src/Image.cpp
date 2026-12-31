#include "Image.h"
#include <string>

Image::Image(const std::string& _magic, int _width, int _height, int _grayscale, std::vector<uint8_t> _byteArr) {
    magic = _magic;
    width = _width;
    height = _height;
    grayscale = _grayscale;
    byteArr = std::move(_byteArr);
}
