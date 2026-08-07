all: writer


writer: writer.c

	${CROSS_COMPILE}gcc writer.c -o writer

test: writer
	./writer /tmp/aeld-data/jf-lmco-test.txt yoyoyo
	cat /tmp/aeld-data/jf-lmco-test.txt

clean: 
	rm -f *.o writer