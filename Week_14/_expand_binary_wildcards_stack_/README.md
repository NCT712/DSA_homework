# Expand binary wildcards stack

**Chủ đề** Stack · **Mức độ** Trung bình

## A. Đề bài

Nhập chuỗi gồm 0, 1 và dấu ?. In mọi chuỗi thu được khi thay từng ? bằng bit, thứ tự từ điển.


[Đề tham khảo số 13](https://www.techiedelight.com/find-binary-strings-can-formed-given-wildcard-pattern)

## B. Ý tưởng

Stack giữ chuỗi ứng viên. Đẩy nhánh 1 trước để nhánh 0 được lấy trước.

**Độ phức tạp** O(n·2^k) thời gian, O(nk) bộ nhớ với k dấu hỏi.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
1?0?
```

**Output**

```text
1000
1001
1100
1101
```
