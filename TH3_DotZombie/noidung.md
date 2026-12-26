# TH3. Zombie xuất hiện theo đợt, đợt lớn có cờ
Người làm: **Hằng** | Màn: 1-2 đến 1-4

## Ảnh cần có (tải vào thư mục `anh`)
- [ ] `TH3-1.png`: zombie đầu tiên của màn xuất hiện (màn 1-2). Mốc: …
- [ ] `TH3-2.png`: dòng thông báo đợt zombie lớn (màn 1-3). Mốc: …
- [ ] `TH3-3.png`: zombie cầm cờ và nhóm đi sau; thấy thanh tiến trình (màn 1-3). Mốc: …

## a) Mô tả tình huống (ghi mốc mm:ss)


## b) Đề xuất CTDL/giải thuật (giả thuyết)
> Gợi ý: Hàng đợi ưu tiên (min-heap) các sự kiện sinh zombie theo thời điểm; chọn hàng ngẫu nhiên.


```
lap khi heap khong rong va heap.dinh.t <= thoi_gian:
    s = heap.lay_ra()
    h = chon ngau nhien mot hang dang mo
    zombie[h].them(tao zombie loai s.loai)
```

## c) Cơ sở suy luận và dấu hiệu
> Gợi ý: Thanh tiến trình chạy dần tới lá cờ; thưa lúc đầu, dày lúc sau; chơi lại cùng màn thì hàng xuất hiện có thể khác.


## d) Đối chiếu với video và trường hợp biên
> Xét: Hai sự kiện cùng thời điểm; giết hết zombie sớm thì đợt sau có đến sớm hơn không (phải quan sát, sửa giả thuyết nếu có).

| Mốc | Dữ liệu trước | Sự kiện | Theo mô hình | Trên video | Khớp? |
|---|---|---|---|---|---|
|  |  |  |  |  |  |
|  |  |  |  |  |  |

## e) Độ phức tạp
> Kiểm tra: Xem đỉnh O(1); thêm, lấy ra O(log n); bộ nhớ O(n).


## Tự trả lời trước khi thuyết trình
Nếu lịch đã sắp sẵn thì dùng hàng đợi thường được không?


## Nguồn đã tham khảo
