bin/musicalLL: createPlayList.o addNewSong.o playPlayList.o playSongGivenId.o playSongGivenName.o countNotesInASong.o deleteASongGivenId.o deletePlayList.o mainA3.o
	gcc createPlayList.o addNewSong.o playPlayList.o playSongGivenId.o playSongGivenName.o countNotesInASong.o deleteASongGivenId.o deletePlayList.o mainA3.o -o musicalLL
createPlayList.o: src/createPlayList.c include/givenA3.h
	gcc -Wall -std=c99 -c src/createPlayList.c
addNewSong.o: src/addNewSong.c include/givenA3.h
	gcc -Wall -std=c99 -c src/addNewSong.c
playPlayList.o: src/playPlayList.c include/givenA3.h
	gcc -Wall -std=c99 -c src/playPlayList.c
playSongGivenId.o: src/playSongGivenId.c include/givenA3.h
	gcc -Wall -std=c99 -c src/playSongGivenId.c
playSongGivenName.o: src/playSongGivenName.c include/givenA3.h
	gcc -Wall -std=c99 -c src/playSongGivenName.c
countNotesInASong.o: src/countNotesInASong.c include/givenA3.h
	gcc -Wall -std=c99 -c src/countNotesInASong.c
deleteASongGivenId.o: src/deleteASongGivenId.c include/givenA3.h
	gcc -Wall -std=c99 -c src/deleteASongGivenId.c
deletePlayList.o: src/deletePlayList.c include/givenA3.h
	gcc -Wall -std=c99 -c src/deletePlayList.c
mainA3.o: src/mainA3.c include/givenA3.h
	gcc -Wall -std=c99 -c src/mainA3.c
clean:
	rm *.o musicalLL

