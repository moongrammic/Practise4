cmake_minimum_required(VERSION 3.5)
project(SepiaEffect)

# Явно указываем путь к конфигурации OpenCV в MSYS2
set(OpenCV_DIR "C:/msys64/mingw64/lib/cmake/opencv4")

# Ищем пакет
find_package(OpenCV REQUIRED)

# Добавляем заголовочные файлы
include_directories(${OpenCV_INCLUDE_DIRS})

add_executable(SepiaEffect main.cpp)

# ПРАВКА ТУТ: Используем современные таргеты OpenCV
# Это автоматически подтянет все нужные зависимости в правильном порядке
target_link_libraries(SepiaEffect opencv_core opencv_imgproc opencv_highgui opencv_imgcodecs)

# Если не сработает выше, попробуй этот вариант (раскомментируй одну из строк):
# target_link_libraries(SepiaEffect ${OpenCV_LIBS})