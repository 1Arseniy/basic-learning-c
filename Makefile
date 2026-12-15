all: table1.pdf table2.pdf

.PHONY: all clean

app: Zadacza7_v02.cpp
	g++ Zadacza7_v02.cpp -o app

table1.tex table2.tex &: app table1_template.tex student-*.txt
	./app

table1.pdf: table1.tex
	pdflatex table1.tex

table2.pdf: table2.tex
	pdflatex table2.tex

clean: 
	rm -f app table1.tex table1.pdf table1.aux table1.log table2.tex table2.pdf table2.aux table2.log 