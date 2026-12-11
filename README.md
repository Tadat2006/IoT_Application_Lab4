# LAB4 – Part A–D (project base, checkpoint D1–D6)

Đây là một PlatformIO project hoàn chỉnh, mở được ngay. Dùng **chỉ** để demo checkpoint D1–D6 (Bài 0). Bài 1–5 dùng project `lab4_final_Bai1-5`.

## Mở và nạp
1. VS Code → **File → Open Folder…** → chọn thư mục `lab4_base_PartA-D`.
2. Sửa `include/user_config.h`: đổi `AP_SSID` thành `"ESP32-TEAM<số nhóm>"`, và đổi `LED1_PIN`/`LED2_PIN` nếu bạn đấu LED vào chân khác 48/41.
3. **Build** → **Upload** → **Serial Monitor** (115200).
4. Kết nối vào Wi-Fi `ESP32-TEAMxx` (mật khẩu `12345678`), mở `http://192.168.4.1`.

Ở project này, khi bấm "Kết nối" điện thoại **sẽ rớt khỏi AP**. Đây là hành vi đúng theo manual (Bài 4 sẽ sửa).

Nếu báo lỗi "Unknown board ID 'yolo_uno'": chọn môi trường **esp32s3_backup**.
