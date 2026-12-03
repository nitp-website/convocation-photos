#include <iostream>

#define STB_IMAGE_IMPLEMENTATION
#include "stb_image.h"
#define STB_IMAGE_WRITE_IMPLEMENTATION
#include "stb_image_write.h"

int main() {
    int width, height, channels;

    // 1. Load image (forces 3 channels: RGB)
    unsigned char* img = stbi_load("input.jpg", &width, &height, &channels, 3);
    if (!img) {
        std::cerr << "Error: Could not load image.\n";
        return 1;
    }
    std::cout << "Loaded: " << width << "x" << height << "\n";

    // 2. Modify pixels (Example: invert colors)
    for (int i = 0; i < width * height * 3; ++i) {
        img[i] = 255 - img[i];
    }

    // 3. Save as PNG
    stbi_write_png("output.png", width, height, 3, img, width * 3);

    // 4. Free memory
    stbi_image_free(img);
    return 0;
}
