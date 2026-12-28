# 3.1. TH1 – Trồng cây trên lưới sân

Người làm: **Dương**

## Ảnh

- [x] `TH1-1.png`: Chọn thẻ Peashooter, 150 mặt trời. Mốc: 0:04
- [x] `TH1-2.png`: Peashooter trong ô, còn 50. Mốc: 0:05
- [x] `TH1-3.png`: Sunflower thứ hai ở hàng khác. Mốc: 1:48

## a) Mô tả tình huống

Mốc: 0:04 – 0:05 (màn 1-1) và 1:48 (màn 1-2).

Ở màn 1-1, người chơi chạm thẻ Peashooter (thẻ được viền sáng, số dư 150), game nhắc chạm vào cỏ để trồng. Đến 0:05 cây nằm giữa ô đầu tiên của hàng, số dư còn 50 và thẻ bị tối. Ở màn 1-2 sân mở ba hàng, đến 1:48 Sunflower đã được trồng ở hàng khác nhau. Game cũng cho phép kéo thả thẻ cây.

## b) Đề xuất cấu trúc dữ liệu và giải thuật (giả thuyết)

Nhóm đề xuất biểu diễn sân bằng ma trận san gồm 5 hàng, 9 cột. Mỗi phần tử ở trạng thái rỗng hoặc giữ một đối tượng cây (loại cây, máu). Một mảng khóa gồm 5 phần tử cho biết hàng nào đã trải cỏ.

Đầu vào là tọa độ điểm chạm (x, y) và thẻ cây đang chọn. Đầu ra là ma trận được cập nhật, hoặc thao tác bị từ chối. Các bước xử lý: đổi tọa độ thành chỉ số hàng và cột; kiểm tra ô nằm trong sân và hàng đã mở; kiểm tra ô rỗng, đủ mặt trời và thẻ đã hồi; nếu đạt thì đặt cây, trừ mặt trời và bắt đầu hồi thẻ.

```
hang = phan_nguyen((y - y0) / cao_o)
cot  = phan_nguyen((x - x0) / rong_o)
neu o hop le va san[hang][cot] rong va du mat troi:
    san[hang][cot] = cay moi ; tru mat troi
```

Hai dòng đầu lấy khoảng cách từ mép trái và mép trên của sân chia cho kích thước một ô rồi lấy phần nguyên, được chỉ số hàng và cột. Cần kiểm tra x ≥ x0 và y ≥ y0 trước khi chia để điểm bên ngoài sân không bị làm tròn thành ô 0. Sau đó chương trình chỉ đọc đúng một phần tử san[hang][cot]; nếu mọi điều kiện đều đúng thì ghi cây vào ô và trừ mặt trời.

## c) Cơ sở suy luận và dấu hiệu

Dấu hiệu thứ nhất: các cây ở 0:05 và 1:48 đều nằm giữa một ô cỏ, các ô cỏ tô đậm nhạt xen kẽ thành lưới, cho thấy điểm chạm được đổi thành chỉ số ô rời rạc. Dấu hiệu thứ hai: số dư giảm từ 150 xuống 50, đúng bằng giá 100 của Peashooter. Dấu hiệu thứ ba: số hàng cỏ tăng từ một (màn 1-1) lên ba (màn 1-2), phù hợp với mảng đánh dấu hàng đã mở.

Một cách khác là lưu danh sách các cây đã trồng kèm tọa độ. Cách này tiết kiệm bộ nhớ khi sân trống, nhưng muốn biết một ô có cây hay không phải duyệt cả danh sách, mất O(n). Sân chỉ có 45 ô nên nhóm chọn ma trận vì đơn giản và truy cập trực tiếp.

## d) Đối chiếu mô hình với video và trường hợp biên

| Mốc | Dữ liệu trước | Sự kiện | Dữ liệu sau theo mô hình | Trên video thấy | Khớp? |
|---|---|---|---|---|---|
| 0:04–0:05 | san[2][0] rỗng; tong = 150 | Trồng Peashooter vào ô (2,0) | san[2][0] = Peashooter; tong = 50 | Cây ở ô đầu hàng; số 50 | Có |
| – | san[2][0] = Peashooter | Trồng tiếp vào ô (2,0) | Từ chối; tong không đổi | Chưa quan sát | – |
| 0:05 | tong = 50 | Muốn chọn Peashooter (giá 100) | Không chọn được thẻ | Thẻ tối | Phù hợp |

Trường hợp biên theo mô hình: nhấp ngoài sân hoặc vào hàng chưa trải cỏ thì bỏ qua; nhấp vào ô đã có cây thì không trừ mặt trời; không đủ mặt trời hoặc thẻ chưa hồi thì không chọn được thẻ. Khi cây bị ăn hết hoặc nổ, phần tử tương ứng được đặt lại thành rỗng.

Dòng 1 khớp: số dư 150 trước khi trồng và 50 sau khi trồng đúng như mô hình. Dòng 3 phù hợp: số dư 50 nhỏ hơn 100 và thẻ Peashooter tối, tuy lúc này thẻ cũng có thể tối do đang hồi. Dòng 2 (trồng chồng lên ô đã có cây) không xuất hiện trong các ảnh nên chưa kiểm chứng.

## e) Độ phức tạp thời gian và bộ nhớ

Đổi tọa độ, kiểm tra điều kiện và ghi vào ma trận đều là số phép tính cố định nên mỗi lần trồng tốn O(1). Bộ nhớ là O(R × C), với R là số hàng và C là số cột; ở đây R × C = 5 × 9 = 45. Nếu dùng danh sách cây, việc kiểm tra một ô tốn O(n), với n là số cây đang có trên sân.
