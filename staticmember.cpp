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
void Mahasiswa::setID(){
    id = ++nim;
};
//definisi method setID untuk mengatur id berdasarkan jumlah mahasiswa yang dibuat
void Mahasiswa::printAll(){
    cout << "ID: " << id << endl;
    cout << "Nama: " << nama << endl;
    cout<<endl;
};

//fungsi utama untuk membuat objek mahasiswa dan menampilkan informasi mahasiswa serta nilai nim secara statis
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