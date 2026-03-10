file_name    = lexer.c
compile_file = app.exe
script_file  = script.ml

all: compile run

compile: $(file_name)
	gcc $(file_name) -o $(compile_file)

clean: $(compile_file)
	rm $(compile_file)

run: $(compile_file) $(script_file)
	./$(compile_file) $(script_file)