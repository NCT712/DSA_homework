# Count subsequence pattern matches

**Chủ đề** String · **Mức độ** Trung bình

## A. Đề bài

Nhập chuỗi văn bản và mẫu ở hai dòng. In số cách chọn chỉ số để tạo mẫu, với kết quả trung gian vừa long long.


[Đề tham khảo số 65](https://www.techiedelight.com/count-number-times-pattern-appears-given-string-subsequence)

## B. Ý tưởng

DP đếm tiền tố mẫu. Cập nhật ngược để một ký tự văn bản chỉ được dùng một lần mỗi cách.

**Độ phức tạp** O(nm) thời gian, O(m) bộ nhớ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
babgbag
bag
```

**Output**

```text
5
```
