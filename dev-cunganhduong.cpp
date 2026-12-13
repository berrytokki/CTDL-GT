using namespace std;

const int N = 4;

// Sao chep mang ban co sang mot mang khac
void saoChepBanCo(int nguon[N][N], int dich[N][N]) {
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            dich[i][j] = nguon[i][j];
        }
    }
}

// Kiem tra 2 ban co co giong nhau khong
bool haiBanCoGiongNhau(int a[N][N], int b[N][N]) {
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            if (a[i][j] != b[i][j]) {
                return false;
            }
        }
    }
    return true;
}

// Don va gop 1 hang gom 4 so sang ben trai, tra ve diem cong them
int donVaGopSangTrai(int hangSo[N]) {
    int tam[N] = {0};
    int vt = 0;

    // Buoc 1: don cac so khac 0 ve ben trai
    for (int i = 0; i < N; i++) {
        if (hangSo[i] != 0) {
            tam[vt] = hangSo[i];
            vt++;
        }
    }

    // Buoc 2: gop 2 so giong nhau canh nhau va cong diem
    int diemCong = 0;
    for (int i = 0; i < N - 1; i++) {
        if (tam[i] != 0 && tam[i] == tam[i + 1]) {
            tam[i] = tam[i] * 2;
            diemCong = diemCong + tam[i];
            tam[i + 1] = 0;
            i++; // Bo qua o vua bi gop de moi o chi gop 1 lan trong 1 luot
        }
    }

    // Buoc 3: don lai lan nua cho het cho trong sau khi gop
    for (int i = 0; i < N; i++) {
        hangSo[i] = 0;
    }
    vt = 0;
    for (int i = 0; i < N; i++) {
        if (tam[i] != 0) {
            hangSo[vt] = tam[i];
            vt++;
        }
    }

    return diemCong;
}

// Chuan hoa 4 huong (0: Trai, 1: Phai, 2: Len, 3: Xuong) ve ham gop sang trai
bool diChuyenBanCo(int banCo[N][N], int huong, int& diemCongThem) {
    int banCoCu[N][N];
    saoChepBanCo(banCo, banCoCu);
    diemCongThem = 0;

    for (int i = 0; i < N; i++) {
        int day[N];

        for (int j = 0; j < N; j++) {
            if (huong == 0) {
                day[j] = banCo[i][j];
            } else if (huong == 1) {
                day[j] = banCo[i][N - 1 - j];
            } else if (huong == 2) {
                day[j] = banCo[j][i];
            } else {
                day[j] = banCo[N - 1 - j][i];
            }
        }

        diemCongThem = diemCongThem + donVaGopSangTrai(day);

        for (int j = 0; j < N; j++) {
            if (huong == 0) {
                banCo[i][j] = day[j];
            } else if (huong == 1) {
                banCo[i][N - 1 - j] = day[j];
            } else if (huong == 2) {
                banCo[j][i] = day[j];
            } else {
                banCo[N - 1 - j][i] = day[j];
            }
        }
    }

    return !haiBanCoGiongNhau(banCoCu, banCo);
}