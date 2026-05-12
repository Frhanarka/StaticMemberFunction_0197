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

void mahasiswa::printall()
{
    cout << "ID: " << id << endl;
    cout << "Nama: " << nama << endl;
    cout << endl;
}

int main()
{
    mahasiswa mhs1("lia kurnia");
    mahasiswa mhs2("asroni");
    mahasiswa mhs3("andi kurniawan");
    mahasiswa mhs4("jokowi");

    
    mhs1.printall();
    mhs2.printall();
    mhs3.printall();
    mhs4.printall();

    return 0;


}