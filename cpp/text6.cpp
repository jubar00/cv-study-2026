#include <opencv2/opencv.hpp>

using namespace cv;

int main() {
    Mat img = imread("images/txt.jpg");
    if (img.empty()) return -1;

    int h = img.rows;
    int w = img.cols;
    
    Point2f center(w / 2.0, h / 2.0);
    
    Mat M = getRotationMatrix2D(center, 45, 1.0);
    
    M.at<double>(0, 2) += 400;
    M.at<double>(1, 2) += 450;
    
    Mat rotated_img;
    warpAffine(img, rotated_img, M, Size(w + 800, h + 900));
    
    imwrite("output/txt_rotated1.jpg", rotated_img);
    
    return 0;
}