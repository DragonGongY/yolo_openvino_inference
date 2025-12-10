#include "inference.h"

#include <iostream>
#include <opencv2/highgui.hpp>

int main() {

	// Get the model and image paths from the command-line arguments
	const std::string model_path = "/mnt/c/Users/gongs/Desktop/reid_proj/person_search_single_final/weights/det/yolo12n_pedestrain.xml";
	const std::string video_path = "/mnt/c/Users/gongs/Desktop/reid_proj/person_search_single_final/20251206-9.mp4";

    cv::VideoCapture video(video_path);
    if (!video.isOpened()) {
        std::cerr << "ERROR: video is empty" << std::endl;
        return 1;
    }

    yolo::Inference inference(model_path, cv::Size(640, 640), 0.5, 0.5);

    while (true) {
        cv::Mat frame;
        video >> frame;
        if (frame.empty()) {
            break;
        }
        inference.RunInference(frame);

        cv::imshow("frame", frame);
        cv::waitKey(1);
    }

	return 0;
}