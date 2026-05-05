#include <iostream>
#include <string>
using namespace std;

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

mahasiswa::mahasiswa(){

}

mahasiswa::mahasiswa(int iNim){
    nim = iNim;
}

mahasiswa::mahasiswa(string iNama){
    nama = iNama;
}

mahasiswa::mahasiswa(int iNim,string iNama){
    nim = iNim;
    nama = iNama;
}

void mahasiswa::cetak(){
    cout << "NIM: " << nim << endl;
    cout << "Nama: " << nama << endl;
}

int main(){
    mahasiswa mhs1;
    mahasiswa mhs2(113);
    mahasiswa mhs3("Rizki Tukang Makan");
    mahasiswa mhs4(114,"Siti Aminah");
    
    cout<<"Mahasiswa 1: "; mhs1.cetak();
    cout<<"Mahasiswa 2: "; mhs2.cetak();
    cout<<"Mahasiswa 3: "; mhs3.cetak();
    cout<<"Mahasiswa 4: "; mhs4.cetak();
    return 0;
}