#ifndef CPP_PRACTICE_IMAGE_H
#define CPP_PRACTICE_IMAGE_H
class Image
{
private:
    unsigned char* data = nullptr;
    int width  = 0;
    int height = 0;
    int channels = 0;

    bool load_image(const char* filepath); // Load image from the filepath
    void free_image();  // Release allocated memory

public:
    // Constructor
    Image();  // Initializes member variables to 0 or nullptr
    Image(const char* filepath); // Load image (call load_image)

    // Destructor
    ~Image();  // Release allocated memory (call free_image)
    Image(const Image& other);

    Image copy_image();  // Create a deep copy of this image, including all member fields and pixel data

    // util functions
    bool save_jpg(const char* filepath) const; // save image to a file
    bool is_valid() const; // check if data is nullptr
    void print_info() const; // show image info
    unsigned char clamp(int val); // clamp a value to [0,255]

    // filter functions
    Image cold(); // convert to cold style
    Image sepia();  // convert to sepia style
    Image draw_square(int x, int y, int s); // draw a square at (x,y)
    Image draw_box(int x, int y, int w, int h);
};
#endif //CPP_PRACTICE_IMAGE_H
