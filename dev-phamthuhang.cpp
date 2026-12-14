#include <cstdlib>
#include <vector>

using namespace std;

const int N = 4;

// Luu toa do mot o trong tren ban co
struct OTrong {
    int hang;
    int cot;
};

// Kiem tra con o nao bang 0 (o trong) khong
bool conOTrong(int banCo[N][N]) {
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            if (banCo[i][j] == 0) {
                return true;
            }
        }
    }
    return false;
}

// Gom o trong bang vector roi sinh ngau nhien so 2 (90%) hoac 4 (10%)
void sinhONgauNhien(int banCo[N][N]) {
    vector<OTrong> dsOTrong;
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            if (banCo[i][j] == 0) {
                dsOTrong.push_back({i, j});
            }
        }
    }

    if (dsOTrong.size() == 0) {
        return;
    }

    int viTri = rand() % dsOTrong.size();
    int hang = dsOTrong[viTri].hang;
    int cot = dsOTrong[viTri].cot;

    if (rand() % 10 == 0) {
        banCo[hang][cot] = 4;
    } else {
        banCo[hang][cot] = 2;
    }
}

// Kiem tra da co o nao dat moc 2048 chua
bool daDat2048(int banCo[N][N]) {
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            if (banCo[i][j] >= 2048) {
                return true;
            }
        }
    }
    return false;
}

// Kiem tra thua cuoc khi het o trong va khong con o ke nhau bang nhau
bool daThuaCuoc(int banCo[N][N]) {
    if (conOTrong(banCo)) {
        return false;
    }

    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            if (j + 1 < N && banCo[i][j] == banCo[i][j + 1]) {
                return false;
            }
            if (i + 1 < N && banCo[i][j] == banCo[i + 1][j]) {
                return false;
            }
        }
    }
    return true;
}