#include <iostream>
using namespace std;

class Mahasiswa{
    public:
    static int nim;
    int id;
    string nama;

    void setID();
    void printAll();

    Mahasiswa(string pnama) :nama(pnama) {
        setID();
    }
};

int Mahasiswa::nim = 10;

void Mahasiswa::printAll(){
    cout << "ID: " << id << endl;
    cout << "Nama: " << nama << endl;
    cout<<endl;
};

int main(){
    Mahasiswa mhs1("Lia Kurnia");
    mhs1.printAll();
    Mahasiswa mhs2("Budi Santoso");
    mhs2.printAll();
    Mahasiswa mhs3("Siti Aminah");
    mhs3.printAll();
    Mahasiswa mhs4("Andi Prasetyo");
    mhs4.printAll();

    return 0;
}