#include "image.h"
#include <iostream>
#include<algorithm>
#include<string>
#include<cstring>
#define STB_IMAGE_IMPLEMENTATION
#include "stb_image.h"
#define STB_IMAGE_WRITE_IMPLEMENTATION
#include "stb_image_write.h"
Image::Image():data(nullptr),width(0),height(0),channels(0){}
Image::Image(const char* filepath) {load_image(filepath);}
Image::~Image(){free_image();}

Image::Image(const Image& other)
    : data(nullptr), width(other.width), height(other.height), channels(other.channels)
{
    const size_t bytes = static_cast<size_t>(width) * static_cast<size_t>(height) * static_cast<size_t>(channels);
    if (other.data != nullptr && bytes > 0)
    {
        data = new unsigned char[bytes];
        std::memcpy(data, other.data, bytes);
    }
    else
    {
        width = height = channels = 0;
    }
}

Image Image::copy_image(){return Image(*this);}



bool Image::save_jpg(const char* filepath) const
{
    if (!is_valid() || filepath == nullptr) return false;
    // stbi_write_jpg(file, w, h, comp, data, quality)
    return stbi_write_jpg(filepath, width, height, channels, data, 95) != 0;
}

bool Image::is_valid() const
{
    return data != nullptr && width > 0 && height > 0 && channels > 0;
}

void Image::print_info() const
{
    std::cout << "W:" << width << " H:" << height << " Ch:" << channels << "\n";
}

unsigned char Image::clamp(int val)
{
    if (val > 255) return 255;
    if (val < 0) return 0;
    return static_cast<unsigned char>(val);
}

Image Image::cold()
{
    Image dst = copy_image();
    if (!dst.is_valid()) return dst;

    const int step = dst.channels;
    const long long total = static_cast<long long>(dst.width) * dst.height * dst.channels;
    for (long long i = 0; i + 2 < total; i += step)
    {
        const int r = dst.data[i];
        const int g = dst.data[i + 1];
        const int b = dst.data[i + 2];
        dst.data[i]     = clamp(static_cast<int>(r * 0.90));
        dst.data[i + 1] = clamp(static_cast<int>(g * 1.02));
        dst.data[i + 2] = clamp(static_cast<int>(b * 1.15));
    }
    return dst;
}

Image Image::sepia()
{
    Image dst = copy_image();
    if (!dst.is_valid()) return dst;

    const int step = dst.channels;
    const long long total = static_cast<long long>(dst.width) * dst.height * dst.channels;
    for (long long i = 0; i + 2 < total; i += step)
    {
        const int r = dst.data[i];
        const int g = dst.data[i + 1];
        const int b = dst.data[i + 2];
        dst.data[i]     = clamp(static_cast<int>(0.393 * r + 0.769 * g + 0.189 * b));
        dst.data[i + 1] = clamp(static_cast<int>(0.349 * r + 0.686 * g + 0.168 * b));
        dst.data[i + 2] = clamp(static_cast<int>(0.272 * r + 0.534 * g + 0.131 * b));
    }
    return dst;
}

Image Image::draw_square(int x, int y, int s)
{
    Image dst = copy_image();
    if (!dst.is_valid() || s <= 0) return dst;

    const int x1 = std::max(0, x);
    const int y1 = std::max(0, y);
    const int x2 = std::min(dst.width, x + s);
    const int y2 = std::min(dst.height, y + s);

    for (int py = y1; py < y2; ++py)
    {
        for (int px = x1; px < x2; ++px)
        {
            const int idx = (py * dst.width + px) * dst.channels;
            dst.data[idx]     = 255; // R
            dst.data[idx + 1] = 0;   // G
            dst.data[idx + 2] = 0;   // B
        }
    }
    return dst;
}

// hollow (unfilled) rectangle: only the border is painted
Image Image::draw_box(int x, int y, int w, int h)
{
    Image dst = copy_image();
    if (!dst.is_valid() || w <= 0 || h <= 0) return dst;

    const int thickness = 3; // border width in pixels

    const int x1 = std::max(0, x);
    const int y1 = std::max(0, y);
    const int x2 = std::min(dst.width - 1, x + w - 1);
    const int y2 = std::min(dst.height - 1, y + h - 1);
    if (x1 > x2 || y1 > y2) return dst;

    for (int py = y1; py <= y2; ++py)
    {
        for (int px = x1; px <= x2; ++px)
        {
            const bool on_border = (py - y1) < thickness || (y2 - py) < thickness ||
                                   (px - x1) < thickness || (x2 - px) < thickness;
            if (!on_border) continue;

            const int idx = (py * dst.width + px) * dst.channels;
            dst.data[idx]     = 0;   // R
            dst.data[idx + 1] = 255; // G
            dst.data[idx + 2] = 0;   // B
        }
    }
    return dst;
}

bool Image::load_image(const char* filepath)
{
    if (filepath == nullptr) return false;

    free_image(); // make sure we start from a clean state

    int w = 0, h = 0, ch = 0;
    // req_comp = 3: force RGB output, so every pixel is 3 bytes (row-major)
    unsigned char* pixels = stbi_load(filepath, &w, &h, &ch, 3);
    if (pixels == nullptr) return false;

    const size_t bytes = static_cast<size_t>(w) * static_cast<size_t>(h) * 3u;
    data = new unsigned char[bytes];
    std::memcpy(data, pixels, bytes);   // own a private copy
    stbi_image_free(pixels);            // release stb's buffer

    width = w;
    height = h;
    channels = 3;
    return true;
}

void Image::free_image()
{
    delete[] data;
    data = nullptr;
    width = height = channels = 0;
}