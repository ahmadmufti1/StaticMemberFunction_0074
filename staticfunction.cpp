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
//fungsi utama untuk membuat objek mahasiswa, mengatur nim secara statis, dan menampilkan informasi mahasiswa serta nilai nim secara statis
int main(){
    Mahasiswa mhs1("Srit Dadi");
    Mahasiswa mhs2("Budi Santoso");
    
    Mahasiswa::setNim(9);
    Mahasiswa mhs3("Andi Janu");
    Mahasiswa mhs4("Joko Wahono");

    mhs1.printAll();
    mhs2.printAll();
    mhs3.printAll();
    mhs4.printAll();
    
    cout<<"Akses diluar object = "<< Mahasiswa::getNim()<<endl;
    system("pause");
    return 0;
}