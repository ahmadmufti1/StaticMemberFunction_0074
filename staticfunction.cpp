//deklarasi library
#include <iostream>
#include <string>
using namespace std;

//membuat class mahasiswa dengan atribut static nim untuk menghitung jumlah mahasiswa yang dibuat, serta method setID untuk mengatur id berdasarkan jumlah mahasiswa, method printAll untuk menampilkan informasi mahasiswa, dan method static setNim dan getNim untuk mengatur dan mengambil nilai nim secara statis
class Mahasiswa{
    private:
    static int nim;
    public:
    int id;
    string nama;

    void setID();
    void printAll();

    static void setNim(int pnim) {
        nim = pnim;
    }
    static int getNim() {
        return nim;
    }
    
    Mahasiswa(string pnama) :nama(pnama) {
        setID();
    };
};
//inisialisasi atribut static nim
int Mahasiswa::nim = 0;
//definisi method setID untuk mengatur id berdasarkan jumlah mahasiswa yang dibuat
void Mahasiswa::setID(){
    id = ++nim;
};
//definisi method printAll untuk menampilkan informasi mahasiswa
void Mahasiswa::printAll(){
    cout << "ID: " << id << endl;
    cout << "Nama: " << nama << endl;
    cout<<endl;
};
