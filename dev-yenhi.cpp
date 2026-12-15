#include <fstream>

using namespace std;

const int N = 4;

void sinhONgauNhien(int banCo[N][N]);

// Doc diem ky luc tu tep txt
int docKyLuc(const char* tenTep) {
    ifstream f(tenTep);
    int diem = 0;
    if (f >> diem && diem >= 0) {
        return diem;
    }
    return 0;
}

// Luu diem ky luc ra tep txt
void luuKyLuc(const char* tenTep, int diem) {
    ofstream f(tenTep);
    if (f.is_open()) {
        f << diem;
    }
}

// Dat lai ban co va diem de bat dau van moi
void batDauVanMoi(int banCo[N][N], int& diemHienTai, bool& daBaoThang) {
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            banCo[i][j] = 0;
        }
    }
    diemHienTai = 0;
    daBaoThang = false;
    sinhONgauNhien(banCo);
    sinhONgauNhien(banCo);
}