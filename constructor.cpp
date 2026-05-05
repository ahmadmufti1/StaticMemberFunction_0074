//deklarasi libary
#include <iostream>
using namespace std;

//membuat class mahasiswa dengan constructor tanpa parameter yang mencetak pesan saat dipanggil
class mahasiswa{
    public:
    mahasiswa();
};

mahasiswa::mahasiswa(){
    cout << "Constructor dipanggil!" << endl;
};

//fungsi utama
int main(){
    mahasiswa mhs;
    return 0;
}