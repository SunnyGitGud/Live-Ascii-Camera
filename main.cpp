#include <opencv2/opencv.hpp>
#include <iostream>
#include <string>

int main() {
    cv::VideoCapture cap(0);
    if (!cap.isOpened()) {
        std::cerr << "Error: Could not open camera." << std::endl;
        return -1;
    }

    const int width = 200;                      // ASCII width
    const std::string ASCII = "@%#*+=-:. ";     // ASCII gradient
    std::cout << "press escape to exit" << "\n";
    
    cv::Mat frame;
    while (true) {
        cap >> frame;
        if (frame.empty()) break;

        // Convert to grayscale
        cv::cvtColor(frame, frame, cv::COLOR_BGR2GRAY);

        // Resize to ASCII width
        float aspectRatio = static_cast<float>(frame.cols) / frame.rows;
        int height = static_cast<int>(width / aspectRatio);
        cv::Mat resized;
        cv::resize(frame, resized, cv::Size(width, height));

        // Create a blank image to draw ASCII text
        int fontFace = cv::FONT_HERSHEY_SIMPLEX;
        double fontScale = 0.4; // Adjust for readability
        int thickness = 1;
        int lineHeight = 10;    // Vertical spacing
        int charWidth = 6;      // Approximate horizontal spacing

        cv::Mat asciiImage(height * lineHeight, width * charWidth, CV_8UC3, cv::Scalar(0, 0, 0));

        // Draw ASCII characters
        for (int y = 0; y < resized.rows; y++) {
            for (int x = 0; x < resized.cols; x++) {
                uchar pixel = resized.at<uchar>(y, x);
                int index = pixel * (ASCII.size() - 1) / 255;
                std::string text(1, ASCII[index]);

                cv::putText(asciiImage, text, cv::Point(x * charWidth, (y + 1) * lineHeight),
                            fontFace, fontScale, cv::Scalar(255, 255, 255), thickness);
            }
        }

        cv::imshow("ASCII Camera", asciiImage);
        // Exit on ESC
        if (cv::waitKey(1) == 27) break;
    }

    cap.release();
    cv::destroyAllWindows();
    return 0;
}
