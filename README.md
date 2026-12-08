# praktikum_demo_0
praktikum_demo_0
Knock Up Stream 
LIB 
TIME LIMIT: 1 s 
MEMORY LIMIT: 64 MB 
Deskripsi Soal 
Saat berlayar di perairan Pulau Jaya, Nami ditugaskan untuk 
memetakan rute perjalanan kapal Going Merry agar tidak menabrak 
rintangan. Data navigasi yang ia dapatkan berupa dua titik 
koordinat pada peta log, yaitu titik pertama (x₁, y₁) dan titik 
kedua (x₂, y₂). 
Untuk mengetahui kemiringan jalur laut yang akan dilewati kapal, 
Nami perlu menghitung gradien garis (m) yang menghubungkan kedua 
titik tersebut menggunakan rumus: 
�
� = 𝑦₂− 𝑦₁
𝑥₂−𝑥₁
Atas keputusan nekat Luffy, kapal Going Merry diarahkan tepat ke 
pusat arus laut raksasa Knock Up Stream. Akibatnya, kapal 
tiba-tiba terlempar menanjak secara vertikal ke langit demi 
menuju Skypiea. 
Secara matematis, jika kedua titik koordinat memiliki nilai x 
yang sama, lintasan yang terbentuk merupakan garis vertikal 
sempurna. Kondisi ini membuat penyebut pada rumus menjadi nol, 
sehingga nilai gradien lintasan tersebut tidak terdefinisi. 
Bantulah Nami membuat program untuk mengetahui kemiringan jalur 
laut yang akan dilewati kapal.  
Batasan 
● -1000.00 <= x₁, y₁, x₂, y₂  <= 1000.00 
● Koordinat dapat berupa bilangan desimal. 
● Jika nilai x di kedua titik bernilai sama, gradien tidak 
terdefinisi 
● Gradien dicetak dengan 2 angka di belakang koma. 
● TIDAK BOLEH MENGGUNAKAN KONSEP YANG BELUM DIAJARKAN MODUL 
0, SEPERTI IF ELSE. bisa pake ternary 
Masukan 
Masukan terdiri dari dua baris: 
x₁ y₁ 
x₂ y₂  - Baris 1 adalah koordinat titik pertama - Baris 2 adalah koordinat titik kedua 
Keluaran - Cetak: 
Gradien garis: <nilai> 
Cetak nilai dengan dua angka dibelakang koma. Caranya bisa diliat 
disini: 
https://stackoverflow.com/questions/4784336/two-decimal-places-us
ing-printf - Jika gradien tidak terdefinisi, cetak: 
Gradien garis: tidak terdefinisi 
Contoh Masukan 1 
1 2 
3 4 
Contoh Keluaran 1 
Gradien garis: 1.00 
Penjelasan Contoh 1 
Dari kedua titik tersebut: 
(x₁, y₁) = (1, 2) 
(x₂, y₂) = (3, 4) 
Maka: 
�
� = 𝑦₂− 𝑦₁
𝑥₂−𝑥₁
= 4− 2
3−1
= 2
2
= 1
Sehingga gradien garisnya adalah 1.00 
Contoh Masukan 2 
5.32 6 
5.32 3 
Contoh Keluaran 2 
Gradien garis: tidak terdefinisi 
Penjelasan Contoh 2 
Dari kedua titik tersebut: 
(x₁, y₁) = (5.32, 6) 
(x₂, y₂) = (5.32, 3) 
Maka: 
�
� = 𝑦₂− 𝑦₁
𝑥₂−𝑥₁
= 3− 6
5.32−5.32
= −3
0
= 𝑢𝑛𝑑𝑒𝑓𝑖𝑛𝑒𝑑 
Ketika sebuah bilangan dibagi dengan nol, hasilnya tidak 
terdefinisi 
