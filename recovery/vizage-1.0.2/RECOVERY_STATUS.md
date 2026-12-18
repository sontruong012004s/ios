# Trạng thái khôi phục Vizage 1.0.2

Đã có mã giả cho 427/427 method Objective-C nhận diện được trong bốn binary ARM64. Đây là độ phủ method đã tìm thấy, không phải 100% source của sản phẩm.

## Có thể sử dụng để tiếp tục dựng source

- `source/`: source Objective-C dựng lại cho `VZPrefsManager` và `VZFace`, kèm ghi chú nguồn bằng chứng. Chưa biên dịch hoặc thử trên iPhone.
- `decompiled-application/`: 1.073 hàm xuất thành mã giả, kèm bảng địa chỉ và trạng thái từng hàm. `methods/` tách riêng 427 method.
- `analysis/*/headers/`: 409 khai báo method, 10 method do compiler tạo được giữ dưới dạng chú thích, còn 8 chữ ký callback chưa đủ bằng chứng để khai báo chính xác.
- `analysis/`: đầy đủ thông tin kế thừa của 31 mục class, 114 thuộc tính, 134 biến instance; assembly, symbol, selector và hằng chuỗi.
- `payload/` và `control/`: 75 tệp trích từ gói gốc; model và binary được giữ nguyên.
- `readable-config/`: 9 plist đã chuyển sang XML để đọc và đối chiếu.

## Phần còn thiếu

1. Phần lớn thân hàm vẫn là mã giả C, chưa được viết lại thành Objective-C/C++ có thể build. Mã giả có thể chứa kiểu hoặc quy ước gọi hàm sai do quá trình dịch ngược.
2. Tám chữ ký callback của `VZManager` chưa xác minh đầy đủ; bằng chứng descriptor và vị trí gọi đã lưu để tiếp tục đối chiếu.
3. Hàm `vizage.dylib:0x640b44` vẫn timeout sau lần thử 30 giây. Bốn địa chỉ bắt đầu hàm khác chồng lên thân hàm Ghidra đã nhận diện; chi tiết trong `decompilation-coverage.json` và `boundary-recovery.json`.
4. Chưa dịch ngược đầy đủ phần thư viện OpenCV/NCNN. Chuỗi build cho biết OpenCV `4.5.0-pre`, nhưng chưa xác định được commit tương ứng hoặc phiên bản NCNN.
5. Chưa có project build hoàn chỉnh, chưa biên dịch `.deb` mới từ source và chưa kiểm thử hành vi trên thiết bị.

Phạm vi xuất hàm dựa trên method đã biết và vùng địa chỉ mã ứng dụng. Nó có thể bỏ sót helper nằm ngoài vùng này. `scope.json` ghi rõ quy tắc chọn; không dùng con số trên để khẳng định đã khôi phục nguyên vẹn mã nguồn gốc.
