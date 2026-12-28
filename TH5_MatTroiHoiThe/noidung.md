# 3.5. TH5 – Nhặt mặt trời và thẻ cây hồi chiêu

Người làm: **Dương**

## Ảnh

- [x] `TH5-1.png`: Số dư 25 trước khi nhặt. Mốc: 1:41
- [x] `TH5-2.png`: Số dư tăng lên 50. Mốc: 1:44
- [x] `TH5-3.png`: Thẻ Sunflower tối hẳn (phóng to). Mốc: 1:48

## a) Mô tả tình huống

Mốc: 1:41 – 1:48 (màn 1-2).

Ở 1:41 (màn 1-2) có một Sunflower, hai mặt trời trên sân và số dư 25. Đến 1:44 số dư tăng lên 50 và có mũi tên chỉ vào thẻ Sunflower. Đến 1:48 đã có Sunflower thứ hai, số dư còn 25, thẻ Sunflower tối hẳn vì vừa được dùng và một mặt trời khác xuất hiện ở góc trên bên trái.

## b) Đề xuất cấu trúc dữ liệu và giải thuật (giả thuyết)

Nhóm đề xuất ba thành phần: danh sách mat_troi chứa các mặt trời đang hiện trên sân (vị trí, thời gian còn tồn tại); biến đếm tong; mảng the gồm k thẻ cây, mỗi thẻ có giá, thời gian hồi và thời gian hồi còn lại.

Đầu vào là cú nhấp chuột và khoảng thời gian dt giữa hai khung hình. Đầu ra là số dư mới và trạng thái dùng được của từng thẻ. Khi nhấp trúng một mặt trời, mô hình cộng 25, xóa mặt trời khỏi danh sách và dừng. Mỗi khung hình, mô hình giảm thời gian hồi của các thẻ, giảm thời gian tồn tại của mặt trời và xóa mặt trời đã hết hạn.

```
khi nhap: tim mat troi chua diem nhap; neu co: tong += gia_tri; xoa
moi khung hinh, voi moi the c:
    c.con_lai = max(0, c.con_lai - dt)
    c.dung_duoc = c.con_lai == 0 va tong >= c.gia
```

Khi có cú nhấp, chương trình duyệt danh sách mặt trời để tìm phần tử chứa điểm nhấp. Ở vòng cập nhật, con_lai được giảm dần và chặn dưới tại 0. Một thẻ chỉ dùng được khi thỏa đồng thời hai điều kiện: đã hồi xong và số dư không nhỏ hơn giá thẻ.

## c) Cơ sở suy luận và dấu hiệu

Số dư tăng từ 25 (1:41) lên 50 (1:44), đúng giá trị một mặt trời là 25, cho thấy có một biến đếm được cộng dồn. So sánh ba ảnh, thẻ Sunflower ở 1:48 tối hơn rõ rệt so với ở 1:41 và 1:44, phù hợp với việc thẻ đang hồi là một trạng thái riêng, khác với thiếu mặt trời. Vì vậy nhóm đề xuất kiểm tra hai điều kiện độc lập. Ở 1:44 số dư đã đủ 50 nhưng thẻ chưa sáng lên trong ảnh, có thể do thẻ còn đang hồi sau lần trồng trước hoặc giao diện cập nhật trễ; điểm này cần xem lại trên video.

Một cách khác cho thời gian hồi là min-heap theo thời điểm hồi xong. Vì số thẻ k trong các màn đầu rất nhỏ, duyệt mảng đơn giản hơn và chi phí không đáng kể, đồng thời vẫn có sẵn thời gian còn lại của từng thẻ để vẽ phần tối.

## d) Đối chiếu mô hình với video và trường hợp biên

| Mốc | Dữ liệu trước | Sự kiện | Dữ liệu sau theo mô hình | Trên video thấy | Khớp? |
|---|---|---|---|---|---|
| 1:41–1:44 | tong = 25; hai mặt trời | Nhặt một mặt trời | tong = 50 | Số 50 | Có |
| 1:44–1:48 | tong = 50 | Trồng Sunflower, nhặt thêm một mặt trời | tong = 50 − 50 + 25 = 25 | Hai Sunflower; số 25 | Có (một bước suy luận) |
| 1:48 | tong = 25; thẻ đang hồi | Chạm thẻ Sunflower | Không chọn được thẻ | Thẻ tối hẳn | Phù hợp |

Đoạn 1:41 đến 1:44 khớp với mô hình cộng 25. Đến 1:48, mô hình cần 50 − 50 + 25 = 25, tức là người chơi trồng Sunflower và nhặt thêm một mặt trời; bước nhặt này là suy luận vì không có ảnh trung gian. Trường hợp biên: đủ mặt trời nhưng chưa hồi, hoặc hồi xong nhưng thiếu mặt trời, thì thẻ đều không dùng được. Hai mặt trời chồng nhau chưa quan sát được.

Dòng 1 khớp hoàn toàn với ảnh. Dòng 2 khớp kết quả cuối nhưng có một bước suy luận. Dòng 3 phù hợp vì thẻ tối hẳn ngay sau khi trồng.

## e) Độ phức tạp thời gian và bộ nhớ

Nhặt mặt trời tốn O(m) trong trường hợp xấu nhất, với m là số mặt trời đang hiện. Mỗi khung hình cập nhật thẻ tốn O(k) và cập nhật thời gian tồn tại của mặt trời tốn O(m), tổng là O(m + k). Bộ nhớ là O(m + k). Cả m và k đều nhỏ ở các màn đầu.
