def reverse(c):
    hasil = 0
    while (c != 0):
        digit = c % 10
        hasil = (hasil * 10) + digit
        c //= 10  # Menggunakan floor division di Python
    return hasil

A, B = map(int, input().split())

A = reverse(A)
B = reverse(B)

C = A + B

print(reverse(C))