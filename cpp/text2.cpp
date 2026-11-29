#include <opencv2/opencv.hpp>
#include <iostream>

using namespace cv;

int main() {
    Mat img = imread("/home/jubar/py/cv/images/txt.jpg", IMREAD_GRAYSCALE);

    if (img.empty()) {
        std::cout << "找不到图片" << std::endl;
        return -1;
    }

    imwrite("text_s.png", img);

    return 0;
}