g++ -std=c++17 -Wall -Wextra -Wshadow -fsanitize=address $1.cpp -o $1 -O2
./$1