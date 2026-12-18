# Vizage 1.0.3 — thử nghiệm tránh reboot khi Apply

[Tải gói rootless 1.0.3](com.foxfort.vizage_1.0.3_iphoneos-arm64.deb)

**Đây là bản sửa cục bộ thử nghiệm, không phải bản phát hành chính thức của FoxfortMobile. Chưa kiểm thử cài đặt hoặc chạy trên iPhone.** Theo yêu cầu quay lại bản cũ, chỉ mục Sileo đã được khôi phục về bản gốc 1.0.2. Gói 1.0.3 được giữ lại để tham khảo, không còn là phiên bản được quảng bá trong chỉ mục.

## Bằng chứng và phạm vi sửa

Máy được báo lỗi: iPhone 6s, iOS 15.8.8; phiên bản Dopamine và crash/panic log chưa được cung cấp.

Trong bản 1.0.2, `Root.plist` khai báo nút `Apply changes` với action `performUserSpaceReboot`. Mã giả tại địa chỉ ARM64 `0x60ecd0` trong `vizagesettings` cho thấy hàm này gọi `posix_spawn` để chạy `/var/jb/usr/bin/launchctl` (hoặc `/var/jb/bin/launchctl`) với đối số `reboot userspace`. Bằng chứng: [mã giả đã khôi phục](recovery/vizage-1.0.2/decompiled-application/vizagesettings/methods/60ecd0.c).

1.0.3 thay mục nút reboot đó bằng nhóm thông báo, không có action. Tất cả khóa thiết lập, giá trị mặc định và `PostNotification` được giữ nguyên. Binary, model, các bộ lọc injection, phụ thuộc và quyền tệp không đổi. Thân hàm reboot vẫn tồn tại trong binary nguyên gốc; bản sửa chỉ loại bỏ đường gọi từ nút trong plist.

Đây là biện pháp chặn một điểm kích hoạt đã xác định, **chưa chứng minh được nguyên nhân treo và chưa bảo đảm hết lỗi**. Không tự thay bằng respring: respring không nạp lại toàn bộ daemon và việc khởi động lại trên máy đang lỗi chưa được kiểm chứng. Một số thay đổi có thể chưa có hiệu lực ngay vì bản này không tự restart dịch vụ.

Dopamine có [báo cáo iPhone 6s mất cảm ứng sau userspace reboot](https://github.com/opa334/Dopamine/issues/651), trong đó tác giả đề cập màn hình thay thế. Chưa đủ thông tin để xác định máy được báo lỗi có thuộc trường hợp đó.

## Kiểm tra trước khi kết luận sửa thành công

Nếu thiết bị vẫn đang bị treo hoặc lặp khởi động, không dùng việc cài thêm gói để thử trên trạng thái đó. Vào được Dopamine với Tweak Injection tắt rồi gỡ/vô hiệu hóa Vizage trước khi tiếp tục chẩn đoán.

Khi máy đã hoạt động ổn định: kiểm tra trang Vizage không còn nút reboot cũ; thay một thiết lập và thoát trang không tự reboot; sau đó kiểm tra chức năng nhận diện. Nếu còn treo, cần phiên bản Dopamine, tình trạng màn hình và panic/crash log để phân tích riêng. Việc không tự reboot không chứng minh các thiết lập đã được tất cả tiến trình nạp lại.

Tái tạo: `python tools/build_vizage_103.py`. [Báo cáo kiểm chứng tĩnh và SHA256](VIZAGE-1.0.3-validation.json). Chưa có kiểm chứng runtime hoặc ký lại binary vì binary không bị sửa.
