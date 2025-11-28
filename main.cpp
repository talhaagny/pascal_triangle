#include <iostream>
using namespace std;

long long factorial(int x){
    long long sonuc = 1;
    while (x > 1)
    {
        sonuc = sonuc * x;
        x--;
    }
    return sonuc;
}

long long combination(int x , int y){
    return factorial(x) / (factorial(y) * factorial(x-y));
}

int main(){
    int satirSayisi;

    cout << "Pascal ucgeni icin satir sayisi giriniz: ";
    cin >> satirSayisi;

    for (int i = 0; i < satirSayisi; i++)
    {
        for (int j = 0; j <= i; j++)
        {
            cout << combination(i ,j) << "  ";
        }
        cout << endl;

    }
    return 0;
}