//deklarasi library
#include <iostream>
using namespace std;
//membuat class buku dengan method setJudul yang mengembalikan referensi ke objek itu sendiri dan method getJudul untuk mengambil nilai judul
class buku{
    string judul;
    public:
    buku &setJudul(string judul){
        this->judul = judul;
        return *this;
    }
    string getJudul(){
        return this->judul;
    }
};
//fungsi utama
int main()
{
    buku bukunya;
    cout<<bukunya.setJudul("Matematika").getJudul();
    return 0;
}