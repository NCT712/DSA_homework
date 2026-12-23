# Anagram substring indices

**Chủ đề** String · **Mức độ** Trung bình

## A. Đề bài

Nhập chuỗi s và mẫu không rỗng p. In các chỉ số đầu 0-based của đoạn là hoán vị của p.


[Đề tham khảo số 26](https://www.techiedelight.com/find-substrings-string-permutation-given-string)

## B. Ý tưởng

Trượt cửa sổ có kích cỡ cố định và cập nhật độ lệch tần suất tại hai biên.

**Độ phức tạp** O(n+m+σ) thời gian, O(σ) phụ trợ ngoài kết quả.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
cbaebabacd abc
```

**Output**

```text
0 6
```
