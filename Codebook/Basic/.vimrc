syntax on
se sts=4 sw=4 so=5 ls=2 nu rnu et hls mouse=a is ic scs cursorline cursorcolumn bg=dark
filetype indent on | imap jk <Esc>
nmap <F9> :w<bar>!g++ '%' -o run -std=c++14 -Wall -Wshadow -fsanitize=address,undefined -g -O2 && echo done. && ./run<CR>