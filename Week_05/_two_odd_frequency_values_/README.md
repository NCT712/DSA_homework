# Two odd frequency values

**Chủ đề** Array · **Mức độ** Trung bình

## A. Đề bài

Nhập n và n số không âm. Đúng hai giá trị xuất hiện lẻ lần. In hai số đó theo thứ tự tăng.


[Đề tham khảo số 53](https://www.techiedelight.com/find-two-odd-occurring-element-array-without-extra-space)

## B. Ý tưởng

XOR lấy bit phân biệt rồi gom hai nhóm theo bit đó.

**Độ phức tạp** O(n) thời gian, O(1) phụ trợ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
6
4 1 5 4 3 5
```

**Output**

```text
1 3
```
