CXX = g++
CXXFLAGS = -Wall -Wextra

izvrsni: lex.yy.o parser.tab.o matrica.o
	$(CXX) $(CXXFLAGS) $^ -o $@

matrica.o: matrica.cpp matrica.hpp
	$(CXX) $(CXXFLAGS) -c $<

lex.yy.o: lex.yy.c parser.tab.hpp matrica.hpp
	$(CXX) $(CXXFLAGS) -c $<

lex.yy.c: lekser.l parser.tab.hpp
	flex $<

parser.tab.o: parser.tab.cpp parser.tab.hpp
	$(CXX) $(CXXFLAGS) -c $<

parser.tab.cpp parser.tab.hpp: parser.ypp
	bison -d -v -Wcounterexamples $<

.PHONY: clean

clean:
	rm -f parser.tab.* parser.output izvrsni lex.yy.* *.o