# All string interleavings

**Chủ đề** String · **Mức độ** Trung bình

## A. Đề bài

Nhập hai chuỗi. In mọi cách xen ký tự giữ nguyên thứ tự trong mỗi chuỗi, các kết quả trùng có thể xuất hiện.


[Đề tham khảo số 9](https://www.techiedelight.com/find-interleavings-of-given-strings)

## B. Ý tưởng

Tại mỗi bước chọn ký tự chưa dùng đầu tiên từ một trong hai đầu vào.

**Độ phức tạp** O((n+m) nhân số cách) thời gian, O(n+m) phụ trợ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
ab cd
```

**Output**

```text
abcd
acbd
acdb
cabd
cadb
cdab
```
