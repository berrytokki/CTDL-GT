# 2048 — C++ (SDL2 + SDL2_ttf)

Bài tập lớn học phần **Cấu trúc dữ liệu và Giải thuật**: xây dựng trò chơi giải đố **2048** trên lưới 4×4 bằng ngôn ngữ **C++** kết hợp thư viện đồ họa **SDL2** và **SDL2_ttf**.

## 1. Thông tin môn học và đề tài

| Hạng mục | Nội dung chi tiết |
| :--- | :--- |
| **Môn học** | Cấu trúc dữ liệu và Giải thuật |
| **Đề tài** | Xây dựng trò chơi 2048 bằng ngôn ngữ C++ và thư viện đồ họa SDL2 + SDL2_ttf |
| **Cấu trúc dữ liệu & tệp tin** | • Mảng 2 chiều tĩnh (`int banCo[4][4]`) lưu trữ ma trận bàn cờ 16 ô.<br>• Danh sách động (`vector<OTrong>`) gom tọa độ các ô trống để sinh số mới ngẫu nhiên.<br>• Tệp tin văn bản (`ifstream` / `ofstream` với `ky_luc.txt`) lưu trữ điểm kỷ lục lâu dài qua các lần mở game. |
| **Đặc điểm chính** | 1. **Giao diện thẻ điểm trực quan:** Hiển thị 2 thẻ `SCORE` (Điểm hiện tại) và `BEST` (Kỷ lục) cùng nút `NEW GAME (R)` trên thanh công cụ.<br>2. **Lưới 16 ô nền & chữ số trực tiếp:** Vẽ đầy đủ 16 ô cố định trên bàn cờ 4×4, đổi màu theo giá trị và hiển thị số căn giữa từng ô.<br>3. **Hộp thoại thông báo trạng thái:** Hiện hộp thoại thông báo khi đạt mốc `2048` (cho phép bấm `OK` để chơi tiếp) và khi hết nước đi.<br>4. **Lưu điểm kỷ lục tự động:** Tự động đọc và cập nhật điểm cao nhất vào tệp `ky_luc.txt`. |

## 2. Lưu ý quan trọng khi làm bài & chạy code

1. **Giữ nguyên `using namespace std;`:** Viết ở đầu chương trình để sử dụng ngắn gọn `vector`, `string`, `ifstream`, `ofstream` theo đúng chuẩn bài thực hành CTDL & GT.
2. **Cài đặt đầy đủ cả SDL2 và SDL2_ttf:** Chương trình sử dụng `SDL2` để vẽ khung hình và `SDL2_ttf` để hiển thị số trên từng ô, điểm số và nút bấm; bắt buộc cài cả `SDL2` và `SDL2_ttf`, đồng thời thêm cờ `-lSDL2 -lSDL2_ttf` khi biên dịch.
3. **Nhãn giao diện & hộp thoại thông báo:** Các nhãn trên thẻ điểm và nút bấm dùng tiếng Anh không dấu (`SCORE`, `BEST`, `NEW GAME (R)`) để hiển thị sắc nét trên phông chữ Arial mặc định của hệ thống; hộp thoại thông báo thắng/thua dùng hộp thoại chuẩn của hệ điều hành nên hiển thị tiếng Việt có dấu đầy đủ.
4. **Đường dẫn thư mục & file `ky_luc.txt`:** Đặt file mã nguồn `.cpp` trong thư mục có đường dẫn không dấu, không khoảng trắng hoặc ký tự đặc biệt. Khi chạy lần đầu, game tự động tạo tệp `ky_luc.txt` ngay tại thư mục chạy để lưu điểm kỷ lục.
5. **Phím tắt điều khiển nhanh trong game:**
   * **Phím mũi tên (Lên / Xuống / Trái / Phải):** Di chuyển và gộp ô theo 4 hướng.
   * **Phím `R` (hoặc bấm chuột vào nút `NEW GAME (R)`):** Đặt lại bàn cờ để bắt đầu ván mới.

## 3. Phân công nhiệm vụ các thành viên (Nhóm 4 người)

| STT | Thành viên | Mã SV | Phần hàm / cấu trúc phụ trách | Nhiệm vụ cụ thể |
| :---: | :--- | :---: | :--- | :--- |
| 1 | **Cung Ánh Dương** (Thành viên 1) | A52598 | `saoChepBanCo()`, `haiBanCoGiongNhau()`, `donVaGopSangTrai()`, `diChuyenBanCo()` | Xây dựng giải thuật dồn và gộp ô theo 4 hướng trên mảng 2 chiều `banCo[4][4]`, chuẩn hóa 4 hướng về hàm gộp sang trái, kiểm tra thay đổi bàn cờ, ghép nối code và điều phối nhóm. |
| 2 | **Doãn Thị Yến Nhi** (Thành viên 2) | A52895 | `docKyLuc()`, `luuKyLuc()`, `batDauVanMoi()` | Xử lý đọc và ghi điểm kỷ lục qua tệp văn bản `ky_luc.txt`; cài đặt chức năng đặt lại bàn cờ và điểm số khi bắt đầu ván mới. |
| 3 | **Phạm Thu Hằng** (Thành viên 3) | A52597 | `struct OTrong`, `conOTrong()`, `sinhONgauNhien()`, `daDat2048()`, `daThuaCuoc()` | Sử dụng danh sách `vector<OTrong>` gom tọa độ các ô trống, sinh ngẫu nhiên số `2` (90%) hoặc số `4` (10%), kiểm tra điều kiện đạt mốc `2048` và điều kiện hết nước đi. |
| 4 | **Trần Đăng Lê Minh** (Thành viên 4) | A52892 | Các hằng số giao diện, `layMauO()`, `moFont()`, `veChuCanGiua()`, `bamVaoNut()`, `veManHinh()`, `main()` | Thiết kế giao diện đồ họa `SDL2` + `SDL2_ttf`: thanh thẻ điểm `SCORE`/`BEST`, nút `NEW GAME (R)`, lưới 16 ô số, hộp thoại thông báo thắng/thua và vòng lặp xử lý sự kiện. |

## 4. Hướng dẫn cài đặt và biên dịch trên Windows & macOS

### 4.1. Trên Windows (MSYS2 UCRT64)

Cài MSYS2 tại [https://www.msys2.org/](https://www.msys2.org/), mở terminal **MSYS2 UCRT64** và chạy lệnh cài đặt:

```bash
pacman -Syu
pacman -S mingw-w64-ucrt-x86_64-gcc mingw-w64-ucrt-x86_64-SDL2 mingw-w64-ucrt-x86_64-SDL2_ttf
```

Thêm `C:\msys64\ucrt64\bin` vào biến môi trường `Path` của Windows, sau đó biên dịch và chạy:

```bash
g++ -std=c++17 2048.cpp -o game2048.exe -lmingw32 -lSDL2main -lSDL2 -lSDL2_ttf && ./game2048.exe
```

### 4.2. Trên macOS (Homebrew)

Cài đặt công cụ biên dịch và thư viện `SDL2` + `SDL2_ttf` qua Homebrew:

```bash
xcode-select --install
brew install sdl2 sdl2_ttf
```

Biên dịch và chạy chương trình trong Terminal:

```bash
clang++ -std=c++17 2048.cpp -o game2048 -I/opt/homebrew/include -I/opt/homebrew/include/SDL2 -L/opt/homebrew/lib -lSDL2 -lSDL2_ttf && ./game2048
```
