# Longest palindrome by centers

**Chủ đề** String · **Mức độ** Trung bình

## A. Đề bài

Nhập chuỗi. In đoạn con palindrome dài nhất, ưu tiên vị trí đầu sớm hơn.


[Đề tham khảo số 2](https://www.techiedelight.com/longest-palindromic-substring-non-dp-space-optimized-solution)

## B. Ý tưởng

Mở rộng từ từng tâm lẻ rồi từng tâm chẵn. Lưu đoạn tốt nhất.

**Độ phức tạp** O(n²) thời gian, O(1) phụ trợ ngoài chuỗi.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
babad
```

**Output**

```text
bab
```
