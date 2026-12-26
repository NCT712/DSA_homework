# Rank among distinct permutations

**Chủ đề** String · **Mức độ** Khó

## A. Đề bài

Nhập một từ chữ thường, độ dài tối đa 20. In hạng 1-based giữa các hoán vị phân biệt theo từ điển.


[Đề tham khảo số 41](https://www.techiedelight.com/calculate-rank-lexicographically-sorted-permutations)

## B. Ý tưởng

Thử ký tự nhỏ hơn ở mỗi vị trí. Số hoán vị hậu tố là giai thừa chia tích giai thừa tần suất.

**Độ phức tạp** O(σ²n) thời gian, O(σ+n) bộ nhớ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
baa
```

**Output**

```text
3
```
