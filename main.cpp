#include <opencv2/opencv.hpp>
#include <iostream>

    int main() {
        // Загрузка изображения (путь без кириллицы!)
        cv::Mat src = cv::imread("../input.jpg"); 

    if (src.empty()) {
        // Если всё равно не нашла, попробуем поискать прямо в текущей папке (в build)
        src = cv::imread("input.jpg");
    }

    if (src.empty()) {
        std::cerr << "Error: Image not found in root or build folder!" << std::endl;
        return -1;
    }

    // Создание матрицы коэффициентов для эффекта сепии
    cv::Mat sepia_matrix = (cv::Mat_<float>(3, 3) << 
        0.272, 0.534, 0.131,   // Синий канал
        0.349, 0.686, 0.168,   // Зеленый канал
        0.393, 0.769, 0.189);  // Красный канал

    cv::Mat result;
    // Применение трансформации цвета
    cv::transform(src, result, sepia_matrix);

    // Отображение результатов
    cv::imshow("Original", src);
    cv::imshow("Sepia Result", result);

    cv::waitKey(0); // Ожидание нажатия клавиши
    return 0;
}