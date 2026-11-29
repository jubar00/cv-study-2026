#include <opencv2/opencv.hpp>

using namespace cv;

int main() {
    Mat img = imread("/home/jubar/py/cv/images/txt.jpg");
    Mat gray;
    cvtColor(img, gray, COLOR_BGR2GRAY);
    Mat mask = gray > 200;
    img.setTo(Scalar(0, 0, 0), mask);
    imwrite("output/txt_b1.jpg", img);
    return 0;
}