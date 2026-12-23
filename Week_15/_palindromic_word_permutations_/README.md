# Palindromic word permutations

**Chủ đề** String · **Mức độ** Trung bình

## A. Đề bài

Nhập một từ. In mọi hoán vị palindrome theo thứ tự tăng, hoặc NONE.


[Đề tham khảo số 25](https://www.techiedelight.com/find-palindromic-permutations-string)

## B. Ý tưởng

Mỗi palindrome được xác định bởi nửa trái và tối đa một ký tự giữa. Hoán vị nửa trái rồi phản chiếu.

**Độ phức tạp** O(nP+n log n) thời gian với P kết quả, O(n) phụ trợ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
aabb
```

**Output**

```text
abba
baab
```
