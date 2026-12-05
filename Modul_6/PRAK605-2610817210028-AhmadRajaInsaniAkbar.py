def baca_angka():
    while True:
        for t in input().split():
            try:
                yield int(t)
            except ValueError:
                pass  # lewati teks seperti "Matriks A"
angka = baca_angka()
n = next(angka)
A = [[next(angka) for _ in range(n)] for _ in range(n)]
B = [[next(angka) for _ in range(n)] for _ in range(n)]
print("Matriks AXB")
for i in range(n):
    baris = []
    for j in range(n):
        total = 0
        for k in range(n):
            total += A[i][k] * B[k][j]
        baris.append(total)
    print(*baris)