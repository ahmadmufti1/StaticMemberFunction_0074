//deklarasi library
#include <iostream>
using namespace std;

//membuat class angka dengan constructor untuk mengalokasikan array dinamis dan destructor untuk mencetak data dan menghapus array
class angka{
    private:
    int *arr;
    int panjang;
    public:
    angka(int);
    ~angka();
    void cetakData();
    void isiData();
};
//definisi constructor untuk mengalokasikan array dinamis dan mengisi data
angka::angka(int i){
    panjang = i;
    arr = new int[i];
    isiData();
}
//definisi destructor untuk mencetak data dan menghapus array
angka::~angka(){
    cout<<endl;
    cetakData();
    delete[] arr;
    cout<<"Alamat Array sudah dihapus!"<<endl;
}
//definisi method untuk mencetak data dari array
void angka::cetakData()
{
    for(int i=1; i<=panjang; i++){
        cout<<i<<" = "<<arr[i]<<endl;
    }
}
//definisi method untuk mengisi data ke dalam array
void angka::isiData()
{
    for(int i=1; i<=panjang; i++)
    {
        cout << i << "=";
        cin >> arr[i];
    }
    cout<<endl;
}
//fungsi utama untuk membuat objek angka dan mengalokasikan array dinamis, kemudian menghapusnya saat objek dihancurkan
int main(){
    angka belajarcpp(3);
    angka *ptrBeljarcpp = new angka(5);
    delete ptrBeljarcpp;
    return 0;
}