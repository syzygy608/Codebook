# execute this script with bash
setarch `uname -m` -R /bin/bash # Run bash without ASLR (for reproducibility)
# actually shell below
#!/bin/bash
g++ $1.cpp -std=c++20 -Wall -Wshadow -fsanitize=address,undefined -o $1
echo "Compiled $1.cpp to $1"
chmod +x $1
./$1
rm $1