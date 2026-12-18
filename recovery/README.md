# Mã khôi phục Vizage và Crane

Đây là kết quả phân tích các gói `.deb` do người dùng cung cấp, **không phải mã nguồn gốc của tác giả**. Binary không chứa project source gốc. Mã giả do Ghidra sinh ra cần kiểm tra và viết lại trước khi biên dịch; các tệp này chưa tạo thành sản phẩm có thể build hoàn chỉnh.

## Tải toàn bộ kết quả

- [Vizage recovery ZIP](vizage-recovery.zip): binary, tài nguyên, assembly, metadata, mã giả và source dựng lại tại thời điểm đóng gói.
- [Crane recovery ZIP](crane-recovery.zip): 20 biến thể binary, tài nguyên, metadata và 9.582 hàm mã giả, tính cả bản đang cài và bản mirror.

## Xem mã trực tiếp

- [Source Objective-C dựng lại của Vizage](vizage-1.0.2/source/): `VZPrefsManager` và `VZFace`, kèm nguồn bằng chứng và giới hạn kiểm chứng.
- [Mã giả phần ứng dụng Vizage](vizage-1.0.2/decompiled-application/): 427 method Objective-C đã nhận diện, nằm trong 1.073 hàm xuất thành công ở phạm vi đã chọn.
- [Mã giả Crane](crane-1.3.18-2/decompiled/): từng binary có `decompiled.c` và thư mục `functions/`.
- [Metadata Vizage](vizage-1.0.2/analysis/) · [Metadata Crane](crane-1.3.18-2/analysis/).
- [Script khôi phục và Ghidra](scripts/).
- [Phần còn thiếu của Vizage](vizage-1.0.2/RECOVERY_STATUS.md) · [Báo cáo Crane](crane-1.3.18-2/RECOVERY_STATUS.md).

Các tệp binary, payload và assembly đầy đủ nằm trong ZIP để tránh lặp lại dữ liệu lớn trong thư mục xem mã. Một số README bên trong đề cập đường dẫn đến các tệp chỉ có trong ZIP. Thư viện Ghidra/Capstone và cơ sở dữ liệu làm việc của Ghidra không được đưa vào thư mục mã.

Các tên tác giả và thông tin package gốc được giữ trong metadata. Việc công bố kết quả khôi phục không thay thế hoặc cấp lại giấy phép của phần mềm gốc. Chưa kiểm thử runtime các source dựng lại trên iPhone.
