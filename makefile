a.out:student.o add.o delete.o print.o rev.o find.o edit.o
	cc student.o add.o delete.o print.o rev.o find.o edit.o
student.o:student.c
	cc -c student.c
add.o:add.c
	cc -c add.c
delete.o:delete.c
	cc -c delete.c
print.o:print.c
	cc -c print.c
rev.o:rev.c
	cc -c rev.c
find.o:find.c
	cc -c find.c
edit.o:edit.c
	cc -c edit.c
