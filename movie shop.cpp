#include <iostream>
#include <cstring>
using namespace std;
enum Condition { perfect, good, average, poor }; [span_11](start_span)

class Film {
public:
    char* title; [span_12](start_span)
    int length;
    Film(const char* t, int l) {
        title = new char[strlen(t) + 1];
        strcpy(title, t);
        length = l;
    }
};

[span_13](start_span)class Cassette : public Film { 
public:
    Condition condition; [span_14](start_span)
    Cassette(const char* t, int l, Condition c) : Film(t, l), condition(c) {}
    [span_15](start_span)void Print() { 
        cout << "Cassette - Title: " << title << ", Length: " << length 
             << " min, Condition: " << condition << endl;
    }
};

[span_16](start_span)class DVD : public Film { 
public:
    int region; [span_17](start_span)
    DVD(const char* t, int l, int r) : Film(t, l), region(r) {}
    [span_18](start_span)void Print() { 
        cout << "DVD - Title: " << title << ", Length: " << length 
             << " min, Region: " << region << endl;
    }
};

int main() {
    DVD f1("Titanic", 180, 1); [span_19](start_span)
    Cassette f2("Kezkaza Welafen", 100, good); [span_20](start_span)
    
    f1.Print();
    f2.Print();
    return 0;
}