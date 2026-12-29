# TH4. Zombie đội nón: đi, ăn cây, rơi nón, chết
Người làm: **Minh** | Màn: 1-3 đến 1-4

## Ảnh cần có (tải vào thư mục `anh`)
- [x] `TH4-1.png`: zombie đội nón còn nguyên nón (màn 1-3). Mốc: 12:07
- [x] `TH4-2.png`: zombie đội nón đang ăn Wall-nut (màn 1-4). Mốc: 12:26
- [x] `TH4-3.png`: khoảnh khắc nón rơi (màn 1-3 hoặc 1-4). Mốc: 12:33
- [x] `TH4-4.png`: cũng con đó sau khi mất nón (màn 1-3 hoặc 1-4). Mốc: 12:37

## a) Mô tả tình huống (ghi mốc mm:ss)


## b) Đề xuất CTDL/giải thuật (giả thuyết)
> Gợi ý: Máy trạng thái (đi bộ, ăn, chết) kết hợp hai lớp máu: máu nón rồi máu thân.


```
khi trung dan(sat_thuong):
    neu z.mau_non > 0:  z.mau_non -= sat_thuong
        (neu het: doi hinh thanh zombie thuong)
    nguoc lai:  z.mau -= sat_thuong
neu z.mau <= 0: CHET
nguoc lai neu co cay truoc mat: AN
nguoc lai: DI_BO
```

## c) Cơ sở suy luận và dấu hiệu
> Gợi ý: Nón đổi hình theo mức hỏng; chịu nhiều đạn hơn zombie thường; rơi nón xong vẫn đi/ăn tiếp.


## d) Đối chiếu với video và trường hợp biên
> Xét: Đang ăn thì nón rơi; cây bị ăn hết thì đi tiếp; nhiều zombie cùng ăn một cây.

| Mốc | Dữ liệu trước | Sự kiện | Theo mô hình | Trên video | Khớp? |
|---|---|---|---|---|---|
|  |  |  |  |  |  |
|  |  |  |  |  |  |

## e) Độ phức tạp
> Kiểm tra: Mỗi zombie O(1) mỗi khung hình, cả sân O(n); bộ nhớ O(n).


## Tự trả lời trước khi thuyết trình
Đếm được bao nhiêu viên đậu thì rơi nón, bao nhiêu viên nữa thì chết?


## Nguồn đã tham khảo
