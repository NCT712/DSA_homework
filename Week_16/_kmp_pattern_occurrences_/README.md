# Kmp pattern occurrences

**Chủ đề** String · **Mức độ** Trung bình

## A. Đề bài

Nhập văn bản và mẫu không rỗng ở hai dòng. In mọi vị trí 0-based bắt đầu khớp, kể cả chồng lấn.


[Đề tham khảo số 48](https://www.techiedelight.com/implementation-kmp-algorithm-c-cpp-java)

## B. Ý tưởng

Dùng bảng tiền tố KMP để lùi sang tiền tố hợp lệ nền tảng khi gặp ký tự sai.

**Độ phức tạp** O(n+m) thời gian, O(m) phụ trợ ngoài kết quả.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
aaaaa
aaa
```

**Output**

```text
0 1 2
```
