FROM gcc:latest

WORKDIR /app

# Устанавливаем CMake и Google Test
RUN apt-get update && \
    apt-get install -y cmake libgtest-dev && \
    rm -rf /var/lib/apt/lists/*

# Компилируем GTest из исходников (libgtest-dev ставит только исходники)
RUN cd /usr/src/gtest && \
    cmake . && \
    make && \
    cp lib/*.a /usr/lib/ || true

# Копируем исходный код проекта
COPY . .

# Собираем проект
RUN mkdir build && cd build && \
    cmake .. && \
    make

# При запуске контейнера выполняем тесты (их вывод попадёт в stdout)
CMD ["./build/tests"]