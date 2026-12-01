# SPC, SISTEM PARKIR CERDAS

## 1.latar belakang
Melihat masalah yang saya temui saat saya berada di parkiran STS adalah, saat saya memakai mobil saya kesulitan untuk menemukan lahan parkir kososng karena saya hanya di berikan tiket parkir yang isi nya barcode untuk bayar saja tidak ada yang memberitahu perkiran mana yang kosong, alhasil saya menjadi berputar-putar di area parkiran sampai saya menemukan parkiran yang kosong, yang ternyata parkiran kosong tersebut sudah saya lewati hingga 3x, jadinya sangat memakan waktu dan juga tenaga untuk mencari parkiran kosong tersebut, apa bila masalah ini tidak cepat di atasi orang-orang akan banyak membuang waktu hanya unutk mencari parkiran saja.

### Rumusan Masalah 
* Sulitnya mencari parkir di STS jika tidak ada yang mengarahkan 

### Yang Mengalami Masalah
* Pengguna Parkiran STS

### Pengguna Program 
* Operator Parkir

## 2.Solusi Yang Di Rancang 
Saya mendapatkan ide untuk menangani masalah ini dengan cara saya mengambil sudut pandang dari operator parkir itu, saya membuat program yang bisa mencetak karcis parkir yang dimana di situ juga tertera slot parkir berapa yang kosong, juga saya bisa melihat data slotparkir mana yang sudah ter isi, dan saya bisa mendata kendaraan yang yang ingin keluar itu.

## 3.Manfaat Yang Didapat Pengguna Dan Operator
Pengguna parkir bisa gampang menemukan slot parkir yang kosong jadi nya mempersingkat waktu dan tidak memakan banyak tenaga, dan untuk operator parkir dapat mendata parkiran mana saja yang masih kosong dan bisa mendata berapa banyak kendaraan yang masuk dan keluar jika di perlukan untuk operator parkir.

## 4.Batasan 
* Dengan sistem seperti ini masih harus ada yang menjalankan si program nya belum sepenuhnya otomatis mesin yang menggunakan, masih ada operator untuk menginput data kendaraan yang masuk dan keluar.
* Sistem ini juga masih di simpan dalam memori utama bukan menggunakan data base, jika suatu saat sistem ini berhenti maka data kendaraan yang sudah ada juga hilang.

## 5.Rencana Data, Sorting dan Searching

### Rencana atribut `struct` 
| Nama Aribut      | Tipe Data | Keterangan                                                                    |
|------------------|-----------|-------------------------------------------------------------------------------|
| `nomorSlot`      | `int`     | Nomor untuk slot parkiran                                                     |
| `lantai`         | `int`     | Berapa lantai parkiran ini (contoh: 2 lantai)                                 |
| `jenisKendaraan` | `char`    | Jenis kendaraan yang masuk ke dalam parkiran nya itu apa (contoh: motor/mobil)|
| `terisi`         | `int`     | Penanda status slot parkiran nya (TERISI/KOSONG)                              |
| `platNomor`      | `char`    | Untuk mendata kendaraan agar tidak sama (contoh: motor dengan plat T1234B)    | 

### Rencana `sorting` 
* **Berdasarkan `nomorSlots` (Bubble sorting):** Menampilkan seluruh slot parkir yang ada secara berurutan agar memudahkan operator untuk mencari slot parkiran mana yang masih kosong 

### Rencana `searching`
* **Pencarian berdasarkan `nomorSlot` (linear search):** mencari slot kosong yang sesuai dengan jenis kendaraan saat kendaraan masuk, atau mencari slot tertentu saat kendaraan keluar.