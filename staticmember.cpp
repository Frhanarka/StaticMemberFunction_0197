#include <iostream>
using namespace std;

class mahasiswa
{
    
    public:
    static int nim;
    int id;
    string nama;

    void setID();
    void printall();
    
    mahasiswa( string pnama) : nama(pnama) {
        setID();
    }
};

int mahasiswa::nim = 10;

void mahasiswa::setID()
{
    id = ++nim;
};

int main()
{
    mahasiswa mhs1("lia kurnia");
    mahasiswa mhs2("asroni");
    mahasiswa mhs3("andi kurniawan");
    mahasiswa mhs4("jokowi");

    

}