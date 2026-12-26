# BTL CTDL&GT: phân tích Plants vs. Zombies

**Hạn: toàn bộ xong trong 4 ngày (30/12/2026).** Không chia lịch từng ngày, ai xong phần nào đẩy lên phần đó.

## 1. Yêu cầu đề tài
- Nộp: báo cáo Word + video gốc + danh sách mốc thời gian.
- Video tổng 10–15 phút, tự quay hoặc sưu tầm.
- Nhóm 4 người: khoảng 5–6 tình huống. Nhóm làm 5 tình huống chính (TH1–TH5) và 3 phân tích điểm thưởng (BN1–BN3).
- Ưu tiên chiều sâu và độ chính xác, không ưu tiên liệt kê nhiều.
- Mỗi tình huống: mô tả + mốc thời gian; đề xuất CTDL/giải thuật; cơ sở suy luận và dấu hiệu; độ phức tạp Big-O (nếu liên quan). Phải chứng minh mô hình cho ra hành vi giống video.
- Điểm thưởng: tối đa +1đ mỗi tình huống đặc biệt (luật ẩn, sai lệch luật, bug, khai thác thuật toán). Không chắc chắn được cộng.
- Không bình luận chiến thuật thuần túy. Không cần xem mã nguồn, không decompile.
- Thuyết trình: chiếu video, tạm dừng tại từng mốc. Slide không bắt buộc, có thẻ dùng bút dạ và bảng lúc thuyết trình

## 2. Phân công
| Thành viên | Nội dung đảm nhiệm | Sản phẩm bàn giao | Tỉ lệ |
|---|---|---|---|
| Dương | Tổng quan, lưới sân, tài nguyên, tổng hợp và biên tập | Chương 1, mục 3.1, 3.5, Chương 5, bản Word hoàn chỉnh | 28% |
| Nhi | Cấu trúc tuyến tính, va chạm, chọn mục tiêu | Mục 2.1, 3.2, 4.1, tài liệu tham khảo | 24% |
| Hằng | Hàng đợi ưu tiên, đợt zombie, Wall-nut, định dạng | Mục 2.2, 3.3, 4.2 | 24% |
| Minh | Máy trạng thái, zombie đội nón, Cherry Bomb, video | Mục 2.3, 3.4, 4.3, video và bảng mốc | 24% |

## 3. Luồng làm việc (ai trước ai sau)
1. **Cả nhóm** đọc README, mở thư mục của mình.
2. **Minh quay video trước** (mục 4), cả ba bạn kia báo cảnh cần. Trong lúc chờ, mọi người viết lý thuyết.
3. **Minh** đăng link video và mốc thô cho cả nhóm.
4. **Dương** làm TH1 trước để làm mẫu.
5. **Nhi, Hằng, Minh** làm TH và BN của mình; **Dương** làm TH5 cùng lúc.
6. Kiểm tra chéo: Dương xem bài Nhi → Nhi xem bài Hằng → Hằng xem bài Minh → Minh xem bài Dương.
7. Mỗi người sửa bài mình.
8. **Dương** chép vào file Word, chèn ảnh. **Hằng** soát định dạng, **Minh** soát mốc thời gian, **Nhi** soát tài liệu.
9. Cả nhóm tập thuyết trình với video.

## 4. Video phải có gì
Chơi Adventure **màn 1-1 đến 1-4**. Tổng thời lượng **10:00–15:00**. Phần lớn cảnh xuất hiện khi chơi bình thường.

| Cảnh | Màn | Nội dung cần thấy | Dùng cho |
|---|---|---|---|
| V1 | 1-1 | Trồng Peashooter: bóng mờ trên ô, cây nằm giữa ô | TH1 |
| V2 | 1-1 | Đậu bay, trúng zombie, zombie chết | TH2 |
| V3 | 1-2 | Nhặt mặt trời; trồng cây; thẻ cây tối rồi sáng lại | TH5 |
| V4 | 1-3 | Từ đầu màn tới đợt zombie lớn, có thanh tiến trình | TH3 |
| V5 | 1-3 hoặc 1-4 | Zombie đội nón bị bắn, rơi nón, đi tiếp rồi chết | TH4 |
| V6 | 1-3 hoặc 1-4 | Cherry Bomb nổ, thấy con nào chết, con nào sống | BN3 |
| V7 | 1-4 | Zombie ăn Wall-nut, Wall-nut đổi hình | TH4, BN2 |
| V8 | 1-2 đến 1-4 | Hai zombie đi sát nhau và bị đậu bắn | BN1 |

Nếu thiếu cảnh, quay thêm một đoạn ngắn, miễn tổng vẫn không quá 15 phút. Thầy không bắt buộc loại cây hay zombie nào; đây là các cảnh phục vụ tình huống nhóm chọn.

## 5. Cách làm một tình huống (để điểm cao)
1. Tua video, ghi mốc mm:ss, chụp đúng ảnh trong `anh/HUONG_DAN_ANH.md`.
2. Tả đúng cái nhìn thấy, chưa suy luận.
3. Nêu giả thuyết: lưu dữ liệu gì, cấu trúc nào, từng bước xử lý.
4. Chỉ ra dấu hiệu trên video ủng hộ giả thuyết.
5. **Chạy tay mô hình** với số liệu trong video, điền bảng đối chiếu. Sai thì sửa giả thuyết.
6. Xét trường hợp biên.
7. Tính Big-O, giải thích n là gì.
8. So với một cách khác.

Viết "nhóm đề xuất", "nhóm suy đoán", không viết "game dùng".

## 6. Dùng GitHub
| Thư mục | Người sửa |
|---|---|
| TH1_LuoiSan | Dương |
| TH2_DanVaCham | Nhi |
| TH3_DotZombie | Hằng |
| TH4_ZombieDoiNon | Minh |
| TH5_MatTroiHoiThe | Dương |
| BN1_ChonMucTieu | Nhi |
| BN2_WallNut | Hằng |
| BN3_CherryBomb | Minh |
| PhanChung | mỗi người một file mang tên mình |

- Sửa trên web: mở `noidung.md` → biểu tượng bút chì → viết → **Commit changes**.
- Thêm ảnh: mở thư mục `anh` → **Add file** → **Upload files** → Commit.
- **Mỗi file chỉ một người sửa.** GitHub không sửa chung trực tiếp như Google Docs. Hai người cùng sửa một file trên cùng nhánh thì người lưu sau sẽ bị báo file đã thay đổi hoặc bị xung đột: chép phần mình ra ngoài, tải lại trang, dán vào rồi lưu.
- GitHub **không sửa được nội dung file Word** trên web. Chỉ Dương tải file Word về, sửa, rồi tải lên lại.

## 7. Kiểm tra trước khi nộp
- [ ] Video đủ 10–15 phút, đủ cảnh V1–V8
- [ ] Mỗi tình huống có mốc thời gian, đủ 4 phần của thầy và bảng đối chiếu
- [ ] Đã xóa hết khung vàng, khung xám và chữ trong [ ]
- [ ] Điền tên giảng viên, mã SV của Minh
- [ ] Cập nhật mục lục và danh mục (Ctrl+A rồi F9, chọn cập nhật toàn bộ)
- [ ] Mỗi người giải thích được phần mình khi video tạm dừng
