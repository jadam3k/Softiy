# SOFTIY Industrial Gateway • obudowa DIN Rev A

Korpus 99 × 91 × 29 mm. Wymiar od tylnej krawędzi zatrzasku do wierzchu pokrywy wynosi 35,8 mm. Łby czterech śrub wystają ponad pokrywę o około 1,5 mm. PCB 91 × 75 mm leży równolegle do płaszczyzny montażu. Zatrzask jest przeznaczony do profilu TH35 × 7,5 mm o grubości 1 mm.

## Pliki

- SOFTIY-DIN-assembly.f3d — złożenie Fusion z trzema częściami obudowy i rzeczywistą płytką SOFTIY. Modele handlowe śrub oraz wkładek pokazano poglądowo na renderach.
- SOFTIY-DIN.step — trzy bryły obudowy we wspólnym układzie montażowym.
- Trzy pliki STL — osobne części w milimetrach. W slicerze ustaw każdą część na stole.
- SOFTIY-DIN-marking.svg — biała grafika pokrywy w skali 1:1, do tampodruku lub transferu. Obszar roboczy 99 × 91 mm odpowiada obrysowi pokrywy. Grafika jest widoczna na ciemnym podłożu.

## Montaż

1. Wydrukuj podstawę dnem na stole, pokrywę zewnętrzną płaszczyzną na stole. Zatrzask ułóż na szerokiej płaskiej powierzchni stykającej się z podstawą, aby włókna obrysów biegły wzdłuż sprężystego ramienia. Początkowe ustawienia dla dyszy 0,4 mm: warstwa 0,2 mm i cztery obrysy. Przy mostach nad oknami RJ45 i zacisków sprawdź podgląd podpór.
2. Przyjęto grafitowe ASA na korpus i pokrywę oraz PA lub PETG na zatrzask. Wciśnij na gorąco cztery wkładki M3 o długości 4,5 mm w niskie gniazda w narożach podstawy od strony pokrywy oraz dwie od spodu podstawy. Gniazda w modelu mają Ø4,1 mm. Dobierz wkładki do otworu i materiału na próbce. Maksymalna długość wkładek tylnego mocowania wynosi 5 mm.
3. Przykręć zatrzask dwiema niskoprofilowymi śrubami M3 × 6 mm od tyłu. Sprawdź oparcie szyny i ruch języka. Najpierw zaczep stały hak o górną krawędź szyny, następnie dociśnij dół. Do zwolnienia odciągnij język w dół.
4. Włóż PCB pionowo między ograniczniki. Pięć podpór Ø2,3 mm utrzymuje spód PCB na wysokości 7 mm. Nad górną stroną laminatu pozostawiono nominalnie ok. 0,25 mm luzu przy wypustkach pokrywy. Jeżeli używasz anteny zewnętrznej, zamontuj pigtail przed zamknięciem. Otwór boczny Ø6,5 mm przewidziano na przelotowe gniazdo SMA dobrane do ścianki 2,4 mm.
5. Opuść pokrywę pionowo i dokręć cztery śruby M3 × 25 mm poza PCB. Przewody zacisków wchodzą z boku, grot wkrętaka od góry. Kartę microSD obsługuj przez szczelinę przy oznaczeniu microSD. Otwory RST i BOOT umożliwiają użycie tępego, izolacyjnego trzpienia Ø2 mm. Górne złącze programowania obsługuje STM32 przez SWD, dolne ESP32 przez UART. Baterię wymienia się po zdjęciu pokrywy.

## Sprawdzenie prototypu

Porównano model z obrysem, padami, przelotkami i geometrią obsadzonej płytki z KiCada. W sprawdzeniu przecięć powierzchni zespołu nie wykryto kolizji z częściami obudowy. Przed serią sprawdź na pierwszym wydruku sprężystość zatrzasku na posiadanej szynie, średnicę pod wkładki, zatrzaśnięcie i zwolnienie rzeczywistego wtyku RJ45 z osłoną, wysuw karty, dostęp kabla SWD oraz temperaturę urządzenia pod obciążeniem. Otwory wentylacyjne i serwisowe są otwarte.

