# Phần chung của Minh
Viết: 2.3 Máy trạng thái, Big-O; bảng mốc thời gian 1.3

2.3. Máy trạng thái và ký hiệu Big-O

2.3.1. Máy trạng thái

Máy trạng thái là mô hình mô tả một đối tượng thông qua các trạng thái mà nó có thể ở tại một thời điểm và các sự kiện khiến đối tượng chuyển từ trạng thái này sang trạng thái khác. Mỗi trạng thái thể hiện tình trạng hiện tại của đối tượng, còn sự kiện là nguyên nhân có thể làm thay đổi tình trạng đó.

Trong game Plants vs. Zombies, có thể sử dụng máy trạng thái để mô hình hóa hành vi của zombie. Trong phạm vi tình huống TH4, nhóm đề xuất ba trạng thái chính:

•	Đi bộ: Zombie di chuyển về phía trước khi không có cây cản đường và vẫn còn sống.

•	Ăn cây: Khi zombie gặp cây ở phía trước, zombie chuyển sang trạng thái ăn cây.

•	Chết: Khi lượng máu của zombie giảm xuống bằng hoặc nhỏ hơn 0, zombie chuyển sang trạng thái chết và không tiếp tục hoạt động.

Các sự kiện như gặp cây, nhận sát thương hoặc hết máu có thể làm zombie chuyển trạng thái. Riêng zombie đội nón còn có sự thay đổi về lớp bảo vệ. Nhóm đề xuất mô hình hóa tình trạng nón riêng với trạng thái hoạt động của zombie. Khi nón bị phá hủy, zombie mất lớp bảo vệ nhưng chưa chắc đã chết. Nếu phần thân vẫn còn máu, zombie có thể tiếp tục hoạt động.

Ví dụ, khi zombie đang ăn Wall-nut và bị đậu bắn trúng, nón có thể bị phá hủy. Nếu zombie vẫn còn sống và cây vẫn ở phía trước, mô hình dự đoán zombie tiếp tục ăn cây. Nếu cây không còn ở phía trước, zombie có thể chuyển sang trạng thái đi bộ. Đây là mô hình do nhóm đề xuất để giải thích hành vi quan sát được, không phải khẳng định về mã nguồn bên trong trò chơi.

2.3.2. Ký hiệu Big-O
Big-O được dùng để mô tả cách thời gian thực hiện hoặc lượng bộ nhớ cần thiết tăng lên khi số lượng dữ liệu đầu vào tăng. Trong báo cáo này, nhóm sử dụng ba mức độ phức tạp chính là O(1), O(log n) và O(n).

O(1) – Độ phức tạp hằng số

O(1) có nghĩa là số thao tác cần thực hiện không tăng theo số lượng phần tử đầu vào, với điều kiện các thao tác được xét có thời gian thực hiện cố định.

Ví dụ, nếu có thể truy cập trực tiếp thông tin của một zombie, việc kiểm tra zombie còn đội nón hay không chỉ cần đọc một giá trị. Tương tự, việc kiểm tra một zombie có còn máu hay không cũng có thể được mô hình hóa là O(1).

O(log n) – Độ phức tạp logarit
O(log n) thường xuất hiện trong các thao tác trên cây tìm kiếm cân bằng hoặc min-heap, chẳng hạn như thêm một phần tử hoặc lấy phần tử ở đỉnh heap. Khi số lượng phần tử tăng lên, số bước xử lý chỉ tăng theo cấp logarit nếu cấu trúc dữ liệu và thao tác đáp ứng các điều kiện tương ứng.

O(n) – Độ phức tạp tuyến tính
O(n) có nghĩa là số thao tác tăng tỷ lệ với số lượng phần tử cần xử lý.

Ví dụ, nếu mô hình cần kiểm tra lần lượt toàn bộ zombie trên sân, với n là số zombie, thì một lượt duyệt có độ phức tạp O(n). Khi có 5 zombie, mô hình cần kiểm tra 5 đối tượng; nếu có 10 zombie thì cần kiểm tra 10 đối tượng trong một lượt duyệt tương tự.

Cần phân biệt độ phức tạp của một thao tác với độ phức tạp của cả quá trình. Kiểm tra trạng thái của một zombie có thể là O(1), nhưng kiểm tra trạng thái của tất cả n zombie bằng cách duyệt danh sách sẽ là O(n).

Trong các phần tiếp theo, nhóm sử dụng máy trạng thái để giải thích hành vi của zombie và sử dụng Big-O để phân tích chi phí xử lý đối tượng, kiểm tra vùng ảnh hưởng và lưu trữ dữ liệu trong các mô hình đề xuất.
