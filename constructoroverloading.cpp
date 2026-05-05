//deklarasi library
#include <iostream>
#include <string>
using namespace std;

//class mahasiswa dengan constructor overloading untuk menginisialisasi atribut nim dan nama dengan berbagai cara, serta method cetak untuk menampilkan informasi mahasiswa
class mahasiswa{
    private:
    int nim;
    string nama;
    public:
    mahasiswa();
    mahasiswa(int);
    mahasiswa(string);
    mahasiswa(int iNim,string iNama);
    void cetak();
};
//definisi constructor
mahasiswa::mahasiswa(){

}
//constructor dengan parameter untuk inisialisasi nim
mahasiswa::mahasiswa(int iNim){
    nim = iNim;
}
//constructor dengan parameter untuk inisialisasi nama
mahasiswa::mahasiswa(string iNama){
    nama = iNama;
}
//constructor dengan parameter untuk inisialisasi nim dan nama
mahasiswa::mahasiswa(int iNim,string iNama){
    nim = iNim;
    nama = iNama;
}
//method cetak untuk menampilkan informasi mahasiswa
void mahasiswa::cetak(){
    cout << "NIM: " << nim << endl;
    cout << "Nama: " << nama << endl;
}
