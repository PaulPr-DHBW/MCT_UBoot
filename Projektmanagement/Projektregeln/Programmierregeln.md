# Programmierregeln

## 1. Allgemeines

- Der Programmcode wird möglichst einfach, verständlich und modular aufgebaut.
- Variablen, Funktionen, Klassen und Konstanten werden auf Englisch benannt.
- Kommentare dürfen auf Deutsch verfasst werden.
- Bestehende Namenskonventionen innerhalb eines Moduls werden beibehalten.
- Unnötige Code-Duplizierungen werden vermieden.
- Nicht mehr benötigter und auskommentierter Code wird vor dem Merge entfernt.
- Jede Funktion soll möglichst eine klar definierte Aufgabe erfüllen.

## 2. Namenskonventionen

Für neu erstellten C- und C++-Code gelten folgende Konventionen:

| Element | Schreibweise | Beispiel |
|---|---|---|
| Variablen | snake_case | `water_depth` |
| Funktionen | snake_case | `read_pressure()` |
| Konstanten | UPPER_SNAKE_CASE | `MAX_DEPTH_MM` |
| Makros | UPPER_SNAKE_CASE | `PUMP_ENABLE_PIN` |
| Klassen | PascalCase | `PumpController` |
| Strukturen | PascalCase | `SensorData` |
| Dateien | snake_case | `pump_controller.cpp` |
| Boolesche Variablen | Beschreibung eines Zustands | `is_connected` |

Automatisch generierter Code und externe Bibliotheken sind von diesen Namenskonventionen ausgenommen.

## 3. Physikalische Größen und Einheiten

Bei Variablen mit physikalischen Größen wird die Einheit im Namen angegeben.

### Beispiele

```cpp
float depth_m;
float pressure_bar;
float battery_voltage_v;
float temperature_c;
float pitch_deg;

uint32_t runtime_ms;
uint16_t distance_mm;
uint16_t pump_volume_ml;
```

Unklare Bezeichnungen wie `value`, `data`, `x` oder `temp` sind zu vermeiden, sofern ihre Bedeutung nicht unmittelbar erkennbar ist.

Innerhalb einer Schnittstelle müssen Sender und Empfänger dieselben Einheiten verwenden.

## 4. Konstanten und Konfigurationen

Feste Werte mit technischer Bedeutung werden als benannte Konstanten oder Konfigurationsparameter definiert.

Dazu gehören insbesondere:

- Pinbelegungen
- Grenzwerte
- Zeitintervalle
- Kommunikationsparameter
- Kalibrierungswerte
- Maximale Motorleistungen
- Pumpenlaufzeiten

### Ungünstig

```cpp
if (depth_mm >= 3000)
{
    handle_depth_limit();
}
```

### Empfohlen

```cpp
constexpr uint16_t MAX_DEPTH_MM = 3000;

if (depth_mm >= MAX_DEPTH_MM)
{
    handle_depth_limit();
}
```

Technische Grenzwerte müssen vor dem Einsatz anhand der tatsächlichen Anforderungen und des Systemverhaltens geprüft werden.

## 5. Formatierung

- Einrückungen erfolgen mit vier Leerzeichen.
- Geschweifte Klammern stehen im eigenen Projektcode in einer neuen Zeile.
- Zwischen einzelnen Funktionen wird eine Leerzeile eingefügt.
- Lange und unübersichtliche Anweisungen werden aufgeteilt.
- Verschachtelungen werden möglichst gering gehalten.
- Vorhandene automatische Formatierungswerkzeuge können verwendet werden.

### Beispiel

```cpp
void update_pump()
{
    if (!is_pump_enabled)
    {
        stop_pump();
        return;
    }

    control_pump();
}
```

## 6. Kommentierung

Kommentare erklären vor allem technische Zusammenhänge, Entscheidungen und Besonderheiten.

Kommentiert werden insbesondere:

- Komplexe Berechnungen
- Ungewöhnliche Lösungsansätze
- Hardwareabhängigkeiten
- Kalibrierungen
- Sicherheitsrelevante Funktionen
- Bekannte Einschränkungen

Offensichtliche Anweisungen müssen nicht kommentiert werden.

### Ungünstig

```cpp
// Erhöht den Zähler um eins
counter++;
```

### Sinnvoll

```cpp
// Mittelwertbildung zur Reduzierung von Messschwankungen
filtered_pressure = calculate_average(pressure_values);
```

## 7. Modularer Programmaufbau

Zusammengehörige Funktionen werden in eigenen Modulen zusammengefasst.

Mögliche Module des U-Boots sind:

- Pumpensteuerung
- Motorsteuerung
- Drucksensor
- Neigungssensor
- Leckageerkennung
- Spannungsüberwachung
- Kommunikation
- Kamerasteuerung
- Webinterface

Die Hauptschleife soll hauptsächlich die einzelnen Module koordinieren.

### Vereinfachtes Beispiel

```cpp
while (1)
{
    update_sensors();
    update_communication();
    update_safety();
    update_pumps();
    update_motors();
    send_telemetry();
}
```

Hardwareausgänge werden ausschließlich über das jeweils zuständige Modul angesteuert.

## 8. Zeitverhalten

- Lange und blockierende Wartezeiten in der Hauptschleife sind zu vermeiden.
- Zeitabhängige Funktionen werden möglichst über Timer oder Zeitstempel umgesetzt.
- Sensoren werden in sinnvollen Zeitintervallen ausgelesen.
- Kommunikationsfunktionen müssen über geeignete Timeouts verfügen.
- Während der Ansteuerung von Motoren und Pumpen muss die Verarbeitung von Steuerbefehlen und Fehlersignalen weiterhin möglich sein.

Blockierende Wartezeiten während der Initialisierung sind zulässig, sofern dadurch keine erforderlichen Überwachungsfunktionen ausfallen.

## 9. Fehlerbehandlung und Sicherheit

Folgende Fehlerfälle müssen bei der Entwicklung berücksichtigt werden:

- Verbindungsabbruch zwischen Smartphone und Boje
- Verbindungsabbruch zwischen Boje und U-Boot
- Ausfall eines Sensors
- Ungültige Messwerte
- Wassereintritt
- Unterschreitung der zulässigen Versorgungsspannung
- Überschreitung der zulässigen Tauchtiefe
- Blockierte Motoren oder Pumpen
- Neustart des Mikrocontrollers

Für jeden relevanten Fehlerfall wird im Systementwurf ein definiertes Verhalten festgelegt.

Es gelten folgende Grundsätze:

- Aktoren dürfen beim Systemstart nicht ungewollt anlaufen.
- Empfangene Steuerbefehle werden vor der Ausführung auf Gültigkeit geprüft.
- Veraltete Steuerbefehle dürfen nicht unbegrenzt weiter ausgeführt werden.
- Ungültige Sensorwerte werden als Fehler behandelt.
- Sicherheitsfunktionen haben Vorrang vor normalen Steuerbefehlen.
- Das Verhalten im Fehlerfall muss vor dem Einsatz im Wasser getestet werden.

## 10. Schnittstellen und Kommunikation

Änderungen an gemeinsamen Schnittstellen werden vor der Umsetzung mit den betroffenen Teammitgliedern abgestimmt.

Für übertragene Daten werden mindestens folgende Eigenschaften festgelegt:

- Bezeichnung
- Datentyp
- Einheit
- Wertebereich
- Bedeutung
- Übertragungsintervall
- Verhalten bei ungültigen oder fehlenden Daten

Die Schnittstellenbeschreibung wird zentral im Systementwurf gepflegt.

## 11. Externe Bibliotheken

- Externe Bibliotheken dürfen verwendet werden.
- Verwendete Bibliotheken und benötigte Versionen werden dokumentiert.
- Die Herkunft und die jeweiligen Lizenzbedingungen müssen nachvollziehbar sein.
- Änderungen an externen Bibliotheken sind möglichst zu vermeiden.
- Zugangsdaten werden nicht direkt im Quellcode innerhalb des Repositorys gespeichert.

## 12. Automatisch generierter Code

Bei der Verwendung von STM32CubeMX oder vergleichbaren Werkzeugen gelten folgende Regeln:

- Eigener Code wird innerhalb der vorgesehenen USER CODE-Bereiche oder in eigenen Dateien abgelegt.
- Automatisch generierte Bereiche werden möglichst nicht manuell verändert.
- Änderungen an der Mikrocontroller-Konfiguration werden mit den betroffenen Teammitgliedern abgestimmt.
- Die zugehörigen Projekt- und Konfigurationsdateien werden mit versioniert.

## 13. Prüfung vor dem Merge

Vor dem Erstellen eines Merge Requests sind folgende Punkte zu überprüfen:

- [ ] Der Code lässt sich kompilieren bzw. starten.
- [ ] Es wurden keine unbeabsichtigten neuen Compilerwarnungen erzeugt.
- [ ] Die implementierte Funktion wurde getestet.
- [ ] Relevante Fehlerfälle wurden berücksichtigt.
- [ ] Nicht mehr benötigter Testcode wurde entfernt.
- [ ] Änderungen an Schnittstellen wurden dokumentiert.
- [ ] Betroffene Teammitglieder wurden informiert.
- [ ] Offene Hardwaretests wurden im Merge Request angegeben.

Kann eine Funktion aufgrund fehlender Hardware noch nicht vollständig getestet werden, wird dies im Merge Request ausdrücklich vermerkt und vor dem Merge mit einer weiteren Person abgestimmt.
