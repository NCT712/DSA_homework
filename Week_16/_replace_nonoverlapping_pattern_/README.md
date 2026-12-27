# Replace nonoverlapping pattern

**Chủ đề** String · **Mức độ** Trung bình

## A. Đề bài

Nhập văn bản, mẫu không rỗng và chuỗi thay thế trên ba dòng. Thay các lần khớp không chồng lấn từ trái sang phải.


[Đề tham khảo số 55](https://www.techiedelight.com/replace-non-overlapping-occurrences-pattern)

## B. Ý tưởng

Tìm mẫu bằng KMP. Khi khớp, chép phần còn nguyên rồi tiến qua cả mẫu và đặt lại trạng thái.

**Độ phức tạp** O(n+m+độ dài kết quả) thời gian, O(m) phụ trợ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
aaaaa
aa
X
```

**Output**

```text
XXa
```
