# Dungeon-Hunter-Game-Mechanism

**Realm Map & Stage Wave** adalah permainan berbasis console yang dikembangkan menggunakan bahasa C++. Proyek ini mengadaptasi beberapa mekanik permainan *Dungeon Hunter 5*, terutama eksplorasi stage melalui Realm Map dan pertarungan melawan gelombang monster.

Pemain berperan sebagai pemburu yang menjelajahi Realm Valenthia, mengelola energy dan HP, melawan monster, mengumpulkan material, meningkatkan senjata, serta mengalahkan Raja Benteng sebagai boss terakhir.

## Fitur Utama

- **Realm Map:** Menampilkan lima stage yang saling terhubung dengan status terbuka, terkunci, atau selesai.
- **Navigasi Stage:** Pemain dapat berpindah ke stage yang terbuka dan terhubung langsung dengan posisi saat ini.
- **Shortest Path:** Menggunakan algoritma Dijkstra untuk mencari rute dengan total biaya perjalanan terendah menuju boss.
- **Stage Wave:** Monster muncul dalam antrean dengan jumlah acak 3–6 monster. Pada stage boss, Raja Benteng ditempatkan di urutan terakhir.
- **Queue FIFO:** Monster dilawan berdasarkan urutan kedatangan, yaitu monster paling depan terlebih dahulu.
- **Elemental Combat:** Sistem elemen Api, Air, dan Tanah memengaruhi damage serangan.
- **Weapon System:** Pemain memiliki dua senjata yang dapat ditukar selama pertarungan.
- **Player Progression:** Pemain memperoleh EXP, naik level, meningkatkan HP maksimum, dan meningkatkan energy maksimum.
- **Material & Weapon Upgrade:** Monster memberikan material yang dapat digunakan untuk meningkatkan level senjata.
- **Farming:** Stage yang sudah selesai dapat dimainkan kembali dengan biaya masuk dan EXP yang lebih rendah.
- **Camp:** Pemain dapat menggunakan satu jatah camp untuk memulihkan HP dan energy hingga penuh.
- **Victory & Game Over:** Permainan berakhir ketika boss dikalahkan atau pemain tidak lagi memiliki aksi yang dapat dilakukan.

## Data Structures & Algorithms

Proyek ini mengimplementasikan struktur data secara manual menggunakan pointer dan linked list.

### 1. Graph (Weighted Adjacency List)

Digunakan untuk merepresentasikan hubungan antar-stage pada Realm Map.

Implementasi:
- `Graph`
- `Stage`
- `Edge`

Setiap stage direpresentasikan sebagai vertex, sedangkan jalur antar-stage direpresentasikan sebagai edge berbobot yang menyimpan biaya perjalanan.

Algoritma yang digunakan:
- Traversal untuk menampilkan peta.
- Searching untuk mencari stage berdasarkan ID.
- Dijkstra untuk mencari rute termurah menuju boss.

### 2. Queue (Linked List)

Digunakan untuk mengatur antrean monster pada setiap stage wave.

Implementasi:
- `QueueMonster`
- `NodeMonster`
- `enqueue()`
- `dequeue()`
- `tampilAntrean()`

Queue menggunakan prinsip **First In, First Out (FIFO)**. Monster yang pertama masuk ke antrean akan menjadi monster pertama yang dilawan.

### 3. Additional Algorithms

- Randomized Monster Spawn
- Elemental Damage Calculation
- Experience and Level Progression
- Energy Management
- Stage Unlocking
- Weapon Upgrade

## Game Map

Realm Valenthia terdiri dari lima stage:

| ID | Nama Stage | Tipe | Biaya Masuk | Level Minimum |
|---|---|---|---:|---:|
| 1 | Gerbang Valenthia | Biasa | 8 | 1 |
| 2 | Hutan Gelap | Biasa | 10 | 1 |
| 3 | Gua Api | Biasa | 15 | 1 |
| 4 | Kamp Pemburu | Camp | 0 | 1 |
| 5 | Benteng Raja | Boss | 25 | 3 |

Hubungan antar-stage:
- Stage 1 terhubung dengan Stage 2 dan 3.
- Stage 2 terhubung dengan Stage 4.
- Stage 3 terhubung dengan Stage 5.
- Stage 4 terhubung dengan Stage 5.

Biaya perjalanan juga memperhitungkan biaya jalan antar-stage. Stage yang sudah selesai memiliki biaya masuk sebesar setengah dari biaya awalnya.

## Project Structure

```text
Realm-Map-Stage-Wave/
│
├── main.cpp
├── game.cpp
├── game.h
├── graph.cpp
├── graph.h
├── queue.cpp
├── queue.h
├── types.cpp
├── types.h
├── head.h
└── kelompok-ayam.cbp
```

| File | Description |
|---|---|
| `main.cpp` | Main program, menu, dan integrasi permainan. |
| `game.cpp` | Implementasi pertarungan, wave, progres pemain, dan upgrade. |
| `game.h` | Deklarasi fungsi mekanik permainan. |
| `graph.cpp` | Implementasi Graph, navigasi stage, dan Dijkstra. |
| `graph.h` | Deklarasi struktur dan operasi Graph. |
| `queue.cpp` | Implementasi Queue monster. |
| `queue.h` | Deklarasi struktur dan operasi Queue. |
| `types.cpp` | Implementasi pembentukan tipe data permainan. |
| `types.h` | Deklarasi tipe data, enumerasi, dan konstanta permainan. |
| `head.h` | Header gabungan pendukung proyek. |
| `kelompok-ayam.cbp` | File project Code::Blocks. |

## Requirements

- C++ Compiler (GCC / MinGW)
- C++11 atau versi lebih baru
- Code::Blocks (opsional)
- Terminal atau Command Prompt

## How to Run

### Option 1: Using Terminal (Windows)

1. Download atau clone repository.
2. Extract repository jika diunduh dalam bentuk ZIP.
3. Buka folder proyek melalui Command Prompt atau terminal.
4. Pastikan seluruh file `.cpp` dan `.h` berada dalam satu folder.
5. Jalankan perintah berikut untuk compile:

```bash
g++ -std=c++11 -Wall -Wextra -pedantic main.cpp game.cpp graph.cpp queue.cpp types.cpp -o realm_map.exe
```

6. Setelah kompilasi berhasil, jalankan program:

```bash
realm_map.exe
```

### Option 2: Using Code::Blocks

1. Buka Code::Blocks.
2. Pilih **File → Open**.
3. Buka file `kelompok-ayam.cbp`.
4. Pastikan seluruh source file terdaftar di project.
5. Pilih **Build → Build and Run** atau tekan `F9`.
6. Program akan berjalan melalui console.

## Basic Gameplay

1. Pemain memulai permainan dari Gerbang Valenthia.
2. Selesaikan stage untuk membuka stage tetangga.
3. Kelola HP dan energy sebelum memilih stage berikutnya.
4. Gunakan senjata dengan elemen yang sesuai untuk menghadapi monster.
5. Kumpulkan EXP dan material dari monster yang dikalahkan.
6. Gunakan material untuk meningkatkan senjata.
7. Manfaatkan Camp untuk memulihkan HP dan energy.
8. Capai level minimum 3 dan kalahkan Raja Benteng di stage terakhir.

## Notes

- Jumlah dan jenis monster pada setiap wave ditentukan secara acak.
- Monster memiliki HP yang meningkat berdasarkan tingkat stage.
- Boss selalu berada di bagian paling belakang antrean.
- Rute Dijkstra dihitung berdasarkan bobot jalur dan biaya masuk efektif, bukan berdasarkan seluruh persyaratan akses stage.
- Progres permainan belum disimpan ke file. Data akan kembali ke kondisi awal ketika program dijalankan ulang.

## Contributors

- Muhammad Nihat Ulil Amri
- Rasyid Farhan firdaus
- Ale Wakis Melandri

## License

This project is developed for academic purposes as part of the Data Structures course at Telkom University.
