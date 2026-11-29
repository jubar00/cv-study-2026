#include <opencv2/opencv.hpp>
#include <vector>

using namespace cv;
using namespace std;

int main() {
    Mat img = imread("/home/jubar/py/cv/images/txt.jpg");
    if (img.empty()) return -1;

    Mat gray;
    cvtColor(img, gray, COLOR_BGR2GRAY);

    Mat thresh;
    threshold(gray, thresh, 200, 255, THRESH_BINARY_INV);

    Mat kernel = Mat::ones(30, 30, CV_8U);
    Mat dilated_img;
    dilate(thresh, dilated_img, kernel);

    vector<vector<Point>> contours;
    findContours(dilated_img, contours, RETR_EXTERNAL, CHAIN_APPROX_SIMPLE);

    drawContours(img, contours, -1, Scalar(0, 0, 255), 3);

    imwrite("output/txt_m1.jpg", img);

    return 0;
}