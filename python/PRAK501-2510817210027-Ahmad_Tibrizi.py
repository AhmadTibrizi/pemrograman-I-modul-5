def MaxBilangan(a, b, c, d):
    bilangan = [a, b, c, d]
    maks = 0

    for i in range(4):
        if bilangan[i] > maks:
            maks = bilangan[i]
        
    return maks

a, b, c, d = map(int, input().split())
hasil = MaxBilangan(a, b, c, d)
print(hasil)