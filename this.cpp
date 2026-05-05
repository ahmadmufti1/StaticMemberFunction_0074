//deklarasi library
#include <iostream>
using namespace std;

//membuat class buku dengan method setget yang mengatur dan mengambil nilai judul menggunakan this pointer
class buku{
    string judul;
    public:
    string setget(string judul){
        this->judul = judul;
        return this->judul;
    }
};
//fungsi utama
int main()
{
    buku bukunya;
    cout<<bukunya.setget("Matematika")<<endl;
    return 0;
}