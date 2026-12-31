# GreenHarvest Warehouse Storage Fee Calculator

ICT1202 Coursework 1 - Day Group 29
GreenHarvest Farmers' Cooperative

# Problem
The program calculates the warehouse storage fee for a farmer
based on crop category, number of bags, and weeks stored.
A discount rate applies when storage exceeds 12 weeks.

## How to compile and run
gcc src/storage_fee.c -o storage_fee
./storage_fee

On Windows PowerShell:
gcc src/storage_fee.c -o storage_fee.exe
.\storage_fee.exe

## Inputs
- Crop category: 1 = Maize, 2 = Beans, 3 = Coffee
- Number of bags: 1 to 1000
- Weeks stored: 1 to 52

## Rates (UGX per bag per week)

The rate depends on the crop and on how long it is stored.
Longer storage is charged at a lower weekly rate.

| Crop   | 1-4 weeks (SHORT) | 5-12 weeks (MEDIUM) | 13-52 weeks (LONG) |
|--------|-------------------|---------------------|--------------------|
| Maize  | 500               | 400                 | 300                |
| Beans  | 600               | 500                 | 400                |
| Coffee | 900               | 750                 | 600                |

Total storage fee = bags x weeks x rate
## Folder structure
- design/ - pseudocode, IPO table, flowchart
- src/ - C source code
- tests/ - test screenshots row0 to row9
- contributions/ - individual contribution statements

## Group members
1. Mamailo Japheth Emudong - VU-BSF-2607-4377-DAY
2. Kugonza Jovia - VU-BSE-2607-1454-DAY
3. Akiiza Bill - VU-BCD-2607-5076-DAY
4. Nakawuki Jamirah - VU-BSF-2607-0854-DAY
5. Kiirya Trever - VU-BSF-2607-3755-DAY
6. Kabalega Alban - VU-BBC-2607-5431-DAY
7. Amongin Sheeba - VU-BIT-2607-3332-DAY
8. Mutebi Gift Matthew - VU-BBC-2607-3670-DAY
9. Kisakye Eria - VU-BBC-2607-4734-DAY
10. Ssentongo Muhammad - VU-BCS-2607-2066-DAY
11. Mugarura Lisa - VU-BBC-2611-2862-DAY
12. Nakamalira Gloria - VU-BSE-2607-3934-DAY
13. Omer Elkhattab Mohamed - VU-BIT-2607-1674-DAY
14. Galiwango Brighton - VU-BBC-2607-5573-DAY
15. Rose Nyapal Chuol - VU-BCS-2607-5229-DAY