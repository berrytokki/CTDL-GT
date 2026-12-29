# BN3. Tìm vùng nổ thật của Cherry Bomb
Người làm: **Minh** | Màn: 1-3 đến 1-4
Loại điểm thưởng: Khám phá luật ẩn (chỉ ghi nhận nếu quan sát được sai khác).

## Ảnh cần có
- [x] `BN3-1.png`: ngay trước khi nổ, zombie đứng ở mép vùng (màn 1-3). Mốc: 13:20
- [x] `BN3-2.png`: ngay sau khi nổ, con nào còn sống (màn 1-3). Mốc: 13:23

## a) Mô tả và mốc thời gian
- Mốc 13:20 – Trước khi Cherry Bomb phát nổ: Trong màn chơi 1-3, Cherry Bomb được đặt trên sân khi có zombie xuất hiện ở các vị trí xung quanh. Hình ảnh BN3-1.png ghi lại tình trạng sân chơi trước khi vụ nổ xảy ra, dùng làm căn cứ để đối chiếu vị trí của các zombie với trạng thái của chúng sau đó.
- Mốc 13:23 – Sau khi Cherry Bomb phát nổ: Sau vụ nổ, theo quan sát của người thực hiện, các zombie xuất hiện trong khu vực được quan sát đều đã bị tiêu diệt. Hình ảnh BN3-2.png ghi lại tình trạng sân chơi sau vụ nổ.

## b) Giả thuyết
- Nhóm đề xuất giả thuyết rằng vùng ảnh hưởng của Cherry Bomb có thể được mô hình hóa thành một hình vuông (3 x 3) trên lưới sân chơi, gồm ô đặt cây và tám ô lân cận. Theo mô hình này, zombie nằm trong vùng ảnh hưởng sẽ bị tiêu diệt khi Cherry Bomb phát nổ, còn zombie nằm ngoài vùng sẽ không bị ảnh hưởng bởi vụ nổ.
- Để kiểm chứng giả thuyết, nhóm đối chiếu vị trí của zombie trước khi nổ với trạng thái của chúng sau khi nổ, tập trung vào những zombie nằm ở ranh giới vùng dự kiến và những zombie ở bên ngoài vùng đó. Nếu kết quả quan sát phù hợp với dự đoán trong các lần thử nghiệm, giả thuyết sẽ được củng cố. Ngược lại, nếu xuất hiện zombie trong vùng dự kiến vẫn sống hoặc zombie ngoài vùng bị tiêu diệt, nhóm cần xem xét lại mô hình.

## c) Quan sát ít nhất 2 lần
| Lần | Cách thử | Dự đoán | Thực tế | Mốc |
|---|---|---|---|---|
| 1 |Đặt Cherry Bomb khi có  zombie ở gần, trong đó có zombie tại vị trí tâm ảnh hưởng|Zombie nằm trong vùng 3 × 3 bị tiêu diệt sau vụ nổ.|Theo quan sát của người thực hiện, zombie trong cảnh chết. Kết quả phù hợp với giả thuyết ban đầu nhưng chưa đủ để xác định chính xác ranh giới vùng nổ.|8:02–8:04|
| 2 |Đặt Cherry Bomb khi có nhiều zombie ở gần, trong đó có zombie tại vị trí được xem là mép vùng ảnh hưởng.| Zombie nằm trong vùng 3 × 3 bị tiêu diệt sau vụ nổ. | Theo quan sát của người thực hiện, tất cả zombie trong bán kính 3x3 đều chết. Kết quả phù hợp với giả thuyết ban đầu nhưng chưa đủ để xác định chính xác ranh giới vùng nổ. | 13:20–13:23 |

## d) Kết luận, độ phức tạp, ứng dụng khi chơi
•	Kết luận

- Qua hai lần quan sát, nhóm ghi nhận Cherry Bomb có thể tiêu diệt nhiều zombie cùng lúc trong phạm vi ảnh hưởng của vụ nổ. Ở lần thứ nhất, các zombie xuất hiện trong khu vực quan sát đều bị tiêu diệt. Ở lần thứ hai, zombie nằm trong vùng (3x3) dự kiến bị tiêu diệt, còn zombie nằm ngoài vùng này vẫn sống sót.
- Các kết quả trên phù hợp với giả thuyết ban đầu về vùng ảnh hưởng hình vuông (3 x 3). Do đó, nhóm đề xuất mô hình hóa vụ nổ Cherry Bomb bằng cách xác định một vùng gồm chín ô trên lưới sân chơi, sau đó kiểm tra các zombie có vị trí thuộc vùng này để xác định đối tượng bị ảnh hưởng.
- Tuy nhiên, nhóm chưa có đủ bằng chứng để khẳng định trò chơi thực sự sử dụng cách kiểm tra vùng theo ô lưới thay vì một quy tắc dựa trên khoảng cách. Hai lần quan sát cũng chưa cho thấy sự sai khác rõ ràng giữa kết quả thực tế và giả thuyết ban đầu. Vì vậy, nhóm chưa kết luận đã phát hiện được luật ẩn hoặc lỗi của trò chơi. Kết quả hiện tại chủ yếu giúp kiểm chứng tính phù hợp của mô hình vùng nổ (3 \times 3) trong những trường hợp đã quan sát.

•	Độ phức tạp

- Giả sử tại thời điểm Cherry Bomb phát nổ có (Z) zombie trên sân. Nếu thuật toán duyệt qua toàn bộ danh sách zombie và kiểm tra xem từng zombie có thuộc vùng ảnh hưởng hay không, mỗi zombie được kiểm tra một lần. Khi đó, độ phức tạp thời gian là (O(Z)), trong đó (Z) là số zombie cần xét.
- Nếu mô hình sử dụng lưới hai chiều và có thể truy cập trực tiếp thông tin của từng ô, thuật toán chỉ cần kiểm tra chín ô thuộc vùng (3 x  3). Vì số ô cần kiểm tra không thay đổi theo kích thước sân chơi nên độ phức tạp của bước kiểm tra vùng nổ là (O(1)).
- Tuy nhiên, độ phức tạp (O(1)) chỉ áp dụng khi việc xác định các zombie tại chín ô có thể thực hiện trực tiếp với chi phí cố định. Nếu cần duyệt danh sách zombie để tìm các đối tượng nằm trong từng ô thì chi phí đó vẫn phải được tính. Đây là phân tích độ phức tạp của mô hình do nhóm đề xuất, không phải khẳng định về thuật toán nội bộ của trò chơi.

•	Ứng dụng khi chơi

- Việc mô hình hóa vùng nổ bằng lưới hai chiều giúp xác định vị trí đặt Cherry Bomb sao cho có thể tác động đến nhiều zombie cùng lúc. Người chơi có thể quan sát vị trí của các zombie, ước lượng phạm vi ảnh hưởng và lựa chọn thời điểm sử dụng Cherry Bomb khi nhiều zombie tập trung trong cùng một khu vực.

- Dưới góc độ CTDL&GT, tình huống này minh họa cách biểu diễn sân chơi bằng lưới hai chiều, kiểm tra điều kiện vị trí và cập nhật trạng thái của nhiều đối tượng sau một sự kiện. Mô hình cũng cho thấy việc lựa chọn cấu trúc dữ liệu phù hợp có thể giúp giảm số lượng đối tượng cần kiểm tra trong một thao tác.
