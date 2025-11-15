def hitung(nilai1, nilai2):
    jarak = nilai1 - nilai2
    return jarak

def mutlak(angka):
    hasil = abs(angka)
    return hasil

a, c, b, d = map(int, input().split())
    
hasil = mutlak(hitung(a, b)) + mutlak(hitung(c, d))
    
print(mutlak(hasil))