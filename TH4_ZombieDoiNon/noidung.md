# TH4. Zombie đội nón: đi, ăn cây, rơi nón, chết
Người làm: **Minh** | Màn: 1-3 đến 1-4

## Ảnh cần có (tải vào thư mục `anh`)
- [x] `TH4-1.png`: zombie đội nón còn nguyên nón (màn 1-3). Mốc: 12:07
- [x] `TH4-2.png`: zombie đội nón đang ăn Wall-nut (màn 1-4). Mốc: 12:26
- [x] `TH4-3.png`: khoảnh khắc nón rơi (màn 1-3 hoặc 1-4). Mốc: 12:33
- [x] `TH4-4.png`: cũng con đó sau khi mất nón (màn 1-3 hoặc 1-4). Mốc: 12:37

## a) Mô tả tình huống (ghi mốc 12:07 – 12:37)
- Mốc 12:07 – Zombie còn nguyên nón: Trong màn chơi 1-3, zombie đội nón xuất hiện trên sân với chiếc nón giao thông còn nguyên. Hình ảnh TH4-1.png ghi lại trạng thái của zombie tại thời điểm này.
- Mốc 12:26 – Zombie đang ăn Wall-nut: Trong màn chơi 1-4, zombie tiếp cận Wall-nut và thực hiện hành động ăn cây. Hình ảnh TH4-2.png ghi lại trạng thái zombie khi tương tác với cây phòng thủ.
- Mốc 12:33 – Nón rơi: Tại thời điểm này, chiếc nón trên đầu zombie rơi xuống sau khi zombie chịu sát thương. Hình ảnh TH4-3.png ghi lại sự thay đổi về ngoại hình của zombie.
- Mốc 12:37 – Zombie sau khi mất nón: Hình ảnh TH4-4.png ghi lại zombie sau khi không còn đội nón. Đây là căn cứ để đối chiếu sự thay đổi trạng thái của zombie trước và sau khi mất lớp bảo vệ.


## b) Đề xuất CTDL/giải thuật (giả thuyết)
Giả thuyết 1: Nón và phần thân zombie được xử lý riêng khi nhận sát thương. Khi nón còn tồn tại, sát thương được tính vào nón trước.

Giả thuyết 2: Khi nón hết khả năng chịu sát thương, zombie chuyển sang trạng thái không còn nón. Việc mất nón chưa đồng nghĩa với việc zombie chết.

Giả thuyết 3: Trạng thái chết được kiểm tra dựa trên điều kiện máu zombie <= 0 trong code mẫu.

Giả thuyết 4: Nếu zombie chưa chết, trạng thái tiếp theo phụ thuộc vào việc có cây ở phía trước hay không: có cây thì ăn cây, không có cây thì đi bộ.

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
Dấu hiệu 1: Tại mốc 12:07, zombie vẫn còn đội nón, trong khi tại mốc 12:33, nón đã rơi. Hai hình ảnh thể hiện sự thay đổi rõ ràng về ngoại hình của zombie sau khi nhận sát thương. Từ đó, nhóm đề xuất giả thuyết rằng nón có thể được xem là một lớp bảo vệ riêng, khi lớp này bị phá hủy thì zombie chuyển sang trạng thái không còn nón. Tuy nhiên, chỉ dựa vào hai hình ảnh này chưa thể khẳng định cách trò chơi quản lý máu bên trong.

Dấu hiệu 2: Tại mốc 12:26, zombie đang ăn Wall-nut. Dấu hiệu này cho thấy zombie có hành vi tương tác với cây thay vì chỉ di chuyển trên sân. Điều đó phù hợp với phần code mẫu kiểm tra xem phía trước có cây hay không để xác định zombie chuyển sang trạng thái ăn cây hay tiếp tục đi bộ. Đây là sự đối chiếu giữa hành vi quan sát được và điều kiện trong mô hình đề xuất.

Dấu hiệu 3: Tại mốc 12:37, hình ảnh ghi lại zombie sau khi mất nón. Nếu trong video zombie vẫn tiếp tục di chuyển hoặc ăn cây, điều đó cho thấy việc mất nón không đồng nghĩa với việc zombie chết ngay lập tức. Dấu hiệu này phù hợp với code mẫu, trong đó trạng thái chết được kiểm tra riêng thông qua điều kiện lượng máu của zombie bằng hoặc nhỏ hơn 0. Tuy nhiên, cần xác nhận hành vi thực tế trong video trước khi kết luận.

## d) Đối chiếu với video và trường hợp biên
> Xét: Đang ăn thì nón rơi; cây bị ăn hết thì đi tiếp; nhiều zombie cùng ăn một cây.

| Mốc | Dữ liệu trước | Sự kiện | Theo mô hình | Trên video | Khớp? |
|---|---|---|---|---|---|
| 12:07 | Chưa có dữ liệu trước đó được xác định | Zombie xuất hiện với nón còn nguyên | Zombie đang hoạt động và nón vẫn còn | Hình TH4-1.png cho thấy zombie còn đội nón | Có, phù hợp với trạng thái ban đầu |
| 12:26 | Zombie tiếp cận Wall-nut | Zombie ăn cây | Khi có cây phía trước và zombie chưa chết, zombie chuyển sang trạng thái ăn cây | Hình TH4-2.png cho thấy zombie đang ăn Wall-nut | Có, phù hợp với trạng thái ăn cây |
| 12:33 | Zombie đã nhận sát thương | Zombie đã nhận sát thương | Nón rơi | Khi lớp bảo vệ bị phá hủy, zombie chuyển sang trạng thái không còn nón | Hình TH4-3.png ghi lại thời điểm nón rơi | Có, phù hợp với trạng thái ăn cây |
| 12:37 | Zombie không còn nón | Quan sát zombie sau khi mất nón | Nếu zombie chưa hết máu, zombie vẫn có thể tiếp tục hoạt động | Hình TH4-4.png ghi lại zombie sau khi mất nón | Có, phù hợp với trạng thái ăn cây |


** Xét các trường hợp biên

Trường hợp 1: Zombie mất nón nhưng chưa chết.

Zombie mất nón nhưng vẫn có thể tiếp tục di chuyển hoặc ăn cây nếu chưa bị tiêu diệt. Trường hợp này giúp kiểm tra sự khác biệt giữa trạng thái mất nón và trạng thái chết.

Trường hợp 2: Zombie chết khi nón vừa rơi.

Nếu zombie đã nhận nhiều sát thương trước đó, nó có thể bị tiêu diệt ngay khi nhận thêm sát thương làm nón rơi. Cần xem xét lượng sát thương đã nhận để giải thích tình huống này.

Trường hợp 3: Zombie chết khi vẫn còn đạn đang bay tới.

Khi zombie bị tiêu diệt trước khi những viên đạn tiếp theo chạm tới, cần xem xét liệu các viên đạn còn lại có tiếp tục bay hay có thể trúng zombie khác. Đây là tình huống giả định cần kiểm tra thêm.

Trường hợp 4: Wall-nut bị ăn hết.

Khi Wall-nut không còn trên sân, zombie không thể tiếp tục ăn cây đó. Nếu zombie vẫn còn sống, cần quan sát xem nó có tiếp tục di chuyển hay không.


## e) Độ phức tạp
- Độ phức tạp thời gian:
Đối với một zombie: Nếu các thông tin như lượng máu, tình trạng nón và trạng thái hoạt động được truy cập trực tiếp, mỗi lần xử lý chỉ cần thực hiện một số phép kiểm tra và cập nhật. Vì vậy, độ phức tạp thời gian là O(1).
Đối với 5 zombie trên sân: Nếu thuật toán kiểm tra lần lượt cả 5 zombie, số lần xử lý tăng theo số lượng zombie. Khi đó, độ phức tạp là O(n), với n là số zombie trên sân. Nếu có 5 zombie thì thuật toán cần kiểm tra 5 đối tượng trong một lượt duyệt.
Đối với n zombie: Khi số zombie tăng lên, số đối tượng cần kiểm tra cũng tăng tương ứng. Vì vậy, độ phức tạp tổng thể vẫn là O(n).

- Độ phức tạp bộ nhớ:
Mỗi zombie cần lưu các thông tin phục vụ cho code mẫu, chẳng hạn như lượng máu, tình trạng nón, vị trí và trạng thái hoạt động. Nếu mỗi zombie được lưu bằng một đối tượng riêng, bộ nhớ cần thiết sẽ tăng theo số lượng zombie, nên độ phức tạp bộ nhớ là O(n).
Ví dụ, khi sân có 5 zombie, mô hình cần lưu thông tin của 5 đối tượng. Khi số lượng tăng lên 10 zombie, mô hình cần lưu thông tin của 10 đối tượng.
Không thể xác định chính xác 5 zombie chiếm bao nhiêu byte chỉ từ code mẫu hiện tại, vì chưa có thông tin về ngôn ngữ lập trình, kiểu dữ liệu và cách tổ chức bộ nhớ. Nếu giả sử mỗi zombie có 5 trường dữ liệu cơ bản và mỗi trường chiếm 4 byte, phần dữ liệu thô sẽ là:
5 zombie × 5 trường × 4 byte = 100 byte

## Tự trả lời trước khi thuyết trình
Đếm được bao nhiêu viên đậu thì rơi nón, bao nhiêu viên nữa thì chết?
Theo kết quả quan sát và đếm trực tiếp trong video của nhóm, zombie đội nón nhận 19 viên đậu thì nón rơi. Sau đó, zombie nhận thêm 9 viên đậu thì chết.
Như vậy, tổng số viên đậu zombie nhận được từ lúc còn nón đến khi bị tiêu diệt là:
19 + 9 = 28 viên đậu
Kết quả này phù hợp với mô hình đề xuất trong code mẫu: sát thương được xử lý ở phần nón trước; khi nón bị phá hủy, zombie vẫn có thể tiếp tục tồn tại nếu chưa chết. Những viên đậu tiếp theo tiếp tục gây sát thương cho đến khi zombie bị tiêu diệt.


## Nguồn đã tham khảo
Plants vs. Zombies
Plants vs. Zombies Wiki 

