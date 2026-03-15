# Ricorda: usa il tasto TAB davanti ai comandi gcc e ./programma!
all:
	gcc *.c -o esame_algoritmi

run: all
	./esame_algoritmi

clean:
	rm esame_algoritmi