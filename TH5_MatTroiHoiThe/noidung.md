# TH5. Nhặt mặt trời và thẻ cây hồi chiêu
Người làm: **Dương** | Màn: 1-2 đến 1-4

## Ảnh cần có (tải vào thư mục `anh`)
- [ ] `TH5-1.png`: mặt trời đang rơi, thấy số mặt trời trước khi nhặt (màn 1-2). Mốc: …
- [ ] `TH5-2.png`: số mặt trời sau khi nhặt (màn 1-2). Mốc: …
- [ ] `TH5-3.png`: thẻ cây đang tối vì đang hồi (màn 1-2). Mốc: …

## a) Mô tả tình huống (ghi mốc mm:ss)


## b) Đề xuất CTDL/giải thuật (giả thuyết)
> Gợi ý: Danh sách mặt trời đang trên sân; biến đếm; mảng thẻ cây, mỗi thẻ có giá và thời gian hồi còn lại.


```
khi nhap: tim mat troi chua diem nhap; neu co: tong += gia_tri; xoa
moi khung hinh, voi moi the c:
    c.con_lai = max(0, c.con_lai - dt)
    c.dung_duoc = c.con_lai == 0 va tong >= c.gia
```

## c) Cơ sở suy luận và dấu hiệu
> Gợi ý: Số tăng đúng sau mỗi lần nhặt; thẻ tối khi không đủ tiền hoặc đang hồi; không nhặt thì mặt trời biến mất.


## d) Đối chiếu với video và trường hợp biên
> Xét: Hai mặt trời chồng nhau thì một cú nhấp nhặt cái nào; đủ tiền nhưng chưa hồi; hồi xong nhưng thiếu tiền.

| Mốc | Dữ liệu trước | Sự kiện | Theo mô hình | Trên video | Khớp? |
|---|---|---|---|---|---|
|  |  |  |  |  |  |
|  |  |  |  |  |  |

## e) Độ phức tạp
> Kiểm tra: Nhặt O(m) với m mặt trời; cập nhật k thẻ O(k); bộ nhớ O(m + k).


## Tự trả lời trước khi thuyết trình
Vì sao mảng đủ tốt, không cần heap cho thời gian hồi?


## Nguồn đã tham khảo
