# SoftiyPCB – stackup

Poniższa tabela przedstawia fizyczny stos zapisany w pliku PCB. Nominalna suma wynosi 1,599978 mm z maską lutowniczą. Wymiary obrysu wynoszą 91 × 75 mm.

| Od góry | Materiał | Grubość [mm] | Użycie na PCB |
|---|---|---:|---|
| F.Mask | Maska lutownicza | 0,010 | Strona elementów |
| L1 · F.Cu | Miedź | 0,035 | Elementy, główne trasowanie, lokalne pola zasilania oraz RS‑485 |
| Dielektryk 1 | FR‑4, prepreg | 0,100 | εr 4,5, tan δ 0,02 |
| L2 · In1.Cu | Miedź | 0,035 | Płaszczyzna masy systemowej z wycięciem pod stroną izolowaną RS‑485 |
| Dielektryk 2 | FR‑4, rdzeń | 1,239978 | εr 4,5, tan δ 0,02 |
| L3 · In2.Cu | Miedź | 0,035 | Trasowanie i przejścia między sekcjami |
| Dielektryk 3 | FR‑4, prepreg | 0,100 | εr 4,5, tan δ 0,02 |
| L4 · B.Cu | Miedź | 0,035 | Trasowanie na stronie dolnej |
| B.Mask | Maska lutownicza | 0,010 | Strona dolna |

W PDF warstw strony 1–5 pokazują kolejno `F.Cu`, `In1.Cu`, `In2.Cu`, `B.Cu` i górny nadruk. Każda strona zawiera obrys płytki.

## Kontrola impedancji Ethernet

Para MDI ma w klasie sieci szerokość 0,226 mm i odstęp 0,203 mm. Wcześniejsza kalkulacja 100 Ω dla JLC04161H‑3313A używała odstępu 0,2064 mm między L1 i L2. W projekcie jest zapisane 0,100 mm. Zgodność geometrii ze stackupem zamówienia wymaga potwierdzenia przed produkcją.
