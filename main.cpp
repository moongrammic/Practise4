#include <opencv2/opencv.hpp>
#include <iostream>

int main() {
    // Загрузка изображения (путь без кириллицы!) [cite: 83, 84]
    cv::Mat image = cv::imread("input.jpg");
    if (image.empty()) {
        std::cerr << "Error: Could not open image!" << std::endl;
        return -1;
    }

    // Создание матрицы коэффициентов для эффекта сепии
    cv::Mat sepia_matrix = (cv::Mat_<float>(3, 3) << 
        0.272, 0.534, 0.131,   // Синий канал
        0.349, 0.686, 0.168,   // Зеленый канал
        0.393, 0.769, 0.189);  // Красный канал

    cv::Mat result;
    // Применение трансформации цвета
    cv::transform(image, result, sepia_matrix);

    // Отображение результатов
    cv::imshow("Original", image);
    cv::imshow("Sepia Result", result);

    cv::waitKey(0); // Ожидание нажатия клавиши [cite: 103]
    return 0;
}