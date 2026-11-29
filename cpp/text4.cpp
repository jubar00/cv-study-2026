#include <opencv2/opencv.hpp>
#include <vector>

using namespace cv;
using namespace std;

int main() {
    Mat img = imread("images/txt.jpg");
    vector<Mat> channels;
    split(img, channels);
    channels[0].setTo(0);
    channels[2].setTo(0);
    merge(channels, img);
    imwrite("output/txt_green1.jpg", img);
    return 0;
}