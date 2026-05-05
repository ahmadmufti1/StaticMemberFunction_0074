//deklarasi library
#include <iostream>
using namespace std;

//class mahasiswa dengan atribut static nim untuk menghitung jumlah mahasiswa yang dibuat, serta method setID untuk mengatur id berdasarkan jumlah mahasiswa, dan method printAll untuk menampilkan informasi mahasiswa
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
//inisialisasi atribut static nim
int Mahasiswa::nim = 10;
//definisi method setID untuk mengatur id berdasarkan jumlah mahasiswa yang dibuat
void Mahasiswa::printAll(){
    cout << "ID: " << id << endl;
    cout << "Nama: " << nama << endl;
    cout<<endl;
};
