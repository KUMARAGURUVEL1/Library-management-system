
utfile: library.o main.o book_add.o update_book.o remove_book.o search_book.o display_books.o issue_book.o return_book.o list_issued.o save_books.o exit_pro.o
			cc  library.c main.c book_add.c update_book.c remove_book.c search_book.c display_books.c issue_book.c return_book.c list_issued.c save_books.c exit_pro.c -o outfile
library.o: library.c
		cc -c library.c
main.o: main.c
		cc -c main.c
book_add.o: book_add.c
		cc -c book_add.c
update_book.o: update_book.c
		cc -c update_book.c
remove_book.o: remove_book.c
		cc -c remove_book.c
search_book.o: search_book.c
		cc -c search_book.c
display_books.o: display_books.c
		cc -c display_books.c
issue_book.o: issue_book.c
		cc -c issue_book.c
return_book.o: return_book.c
		cc -c return_book.c
list_issued.o: list_issued.c
		cc -c list_issued.c
save_books.o: save_books.c
		cc -c save_books.c
exit_pro.o: exit_pro.c
		cc -c exit_pro.c

