# TH2. Đậu bay, trúng zombie và biến mất
Người làm: **Nhi** | Màn: 1-1 đến 1-4

## Ảnh cần có (tải vào thư mục `anh`)
- [ ] `TH2-1.png`: Peashooter vừa bắn, đậu đang bay (màn 1-1). Mốc: …
- [ ] `TH2-2.png`: đậu chạm zombie (hiệu ứng vỡ) (màn 1-1). Mốc: …
- [ ] `TH2-3.png`: hai zombie đứng gần nhau, đậu trúng con trước (màn 1-3). Mốc: …

## a) Mô tả tình huống (ghi mốc mm:ss)


## b) Đề xuất CTDL/giải thuật (giả thuyết)
> Gợi ý: Mỗi hàng một danh sách đạn và một danh sách zombie; va chạm hình hộp AABB; object pool cho đạn.


```
voi moi hang h:
    voi moi dan d trong dan[h]:
        tim zombie z gan nhat co hop va cham giao voi d
        neu co z:
            z.mau -= d.sat_thuong
            tra d ve pool
xoa cac zombie co mau <= 0
```

## c) Cơ sở suy luận và dấu hiệu
> Gợi ý: Đạn chỉ trúng zombie cùng hàng; trúng con đứng trước, con sau không mất máu; bắn liên tục theo nhịp.


## d) Đối chiếu với video và trường hợp biên
> Xét: Hai zombie đứng chồng nhau; hàng không còn zombie thì cây ngừng bắn; zombie chết khi đạn khác đang bay tới.

| Mốc | Dữ liệu trước | Sự kiện | Theo mô hình | Trên video | Khớp? |
|---|---|---|---|---|---|
|  |  |  |  |  |  |
|  |  |  |  |  |  |

## e) Độ phức tạp
> Kiểm tra: Mỗi hàng O(B × Z) (B đạn, Z zombie); bộ nhớ O(B + Z). Pool lấy/trả đạn O(1).


## Tự trả lời trước khi thuyết trình
Pool hoạt động thế nào? Vì sao không quan sát trực tiếp được pool?


## Nguồn đã tham khảo
