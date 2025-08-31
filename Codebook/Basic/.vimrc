set nocompatible mouse=a clipboard=unnamed nowrap number cursorline cursorcolumn hlsearch incsearch ts=4 sw=4 ai si cin smarttab
filetype plugin indent on
colo desert
inoremap { {}<Left> | inoremap {<CR> {<CR>}<Esc>O | inoremap {{ { | inoremap {} {}
autocmd FileType cpp nnoremap <C-C> :s/^\(\s*\)/\1\/\/<CR>:s/^\(\s*\)\/\/\/\//\1<CR>$

