# TH1. Trồng cây trên lưới sân
Người làm: **Dương** | Màn: 1-1 đến 1-4

## Ảnh cần có (tải vào thư mục `anh`)
- [ ] `TH1-1.png`: bóng mờ cây đang đặt trên một ô trống (màn 1-1). Mốc: …
- [ ] `TH1-2.png`: ngay sau khi cây đã nằm giữa ô (màn 1-1). Mốc: …
- [ ] `TH1-3.png`: cây thứ hai được trồng ở ô khác hàng (màn 1-2 đến 1-4). Mốc: …

## a) Mô tả tình huống (ghi mốc mm:ss)


## b) Đề xuất CTDL/giải thuật (giả thuyết)
> Gợi ý: Ma trận 2 chiều san[hàng][cột]; đổi tọa độ chuột thành chỉ số ô.


```
hang = phan_nguyen((y - y0) / cao_o)
cot  = phan_nguyen((x - x0) / rong_o)
neu o hop le va san[hang][cot] rong va du mat troi:
    san[hang][cot] = cay moi ; tru mat troi
```

## c) Cơ sở suy luận và dấu hiệu
> Gợi ý: Cây luôn nằm giữa ô; bóng mờ nhảy theo từng ô; ô đã có cây thì không trồng chồng được.


## d) Đối chiếu với video và trường hợp biên
> Xét: Bấm ngoài sân; bấm vào ô đã có cây; không đủ mặt trời; hàng chưa trải cỏ (màn 1-1, 1-2).

| Mốc | Dữ liệu trước | Sự kiện | Theo mô hình | Trên video | Khớp? |
|---|---|---|---|---|---|
|  |  |  |  |  |  |
|  |  |  |  |  |  |

## e) Độ phức tạp
> Kiểm tra: Truy cập một ô O(1); bộ nhớ O(hàng × cột).


## Tự trả lời trước khi thuyết trình
Vì sao dùng ma trận mà không dùng danh sách cây?


## Nguồn đã tham khảo
