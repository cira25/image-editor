#include <string>
#include <vector>

class Image {
private:
    std::string magic;
    int width;
    int height;
    int grayscale;
    std::vector<uint8_t> byteArr;
public:
    ~Image() = default;
    Image() = default;
    Image(const std::string& _magic, int _width, int _height, int _grayscale, std::vector<uint8_t> _byteArr);

    Encode();
};
