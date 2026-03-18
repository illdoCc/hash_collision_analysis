reset
set xlabel 'x'
set ylabel 'h(x)'
set title '0x61C88647'
set output 'hash.png'
set xtic 1000

plot [:][:1000]'output.txt' using 1:2 with points title '0x61C88647'
