# MCT U-Boot: Projekt- und Abgabestruktur

Status: Strukturvorschlag vom 24.10.2026. Nicht mit dem bestehenden Repository zusammengeführt. Inhalte mit OFFEN sind auszufüllen; Vorschläge sind keine freigegebenen Anforderungen oder bestandenen Prüfungen.

| Ordner | Zweck |
|---|---|
| 00_Vorgaben | Aufgabenstellung, bereitgestellte Unterlagen, Abgabecheckliste |
| 01_Projektmanagement | Zuständigkeiten, Planung, Kosten, Risiken, Berichte und Änderungen |
| 02_Anforderungen | Nutzer-, System- und Teilsystemanforderungen sowie Nachweiszuordnung |
| 03_Systementwurf | Gesamtarchitektur, Schnittstellen, Betriebskonzept und Budgets |
| 04_Detailentwurf | Berechnungen, Entwurfsentscheidungen und Auslegung pro Team |
| 05_Umsetzung | CAD, Elektronik, Firmware und Website als bearbeitbare Quellen |
| 06_Verifikation_und_Validierung | Testplanung, Durchführung, Nachweise und Abweichungen |
| 07_Projektregeln | Zusammenarbeit, Programmier- und Dokumentationsregeln |
| 08_Abgabe | Eingereichte Fassungen und Zuordnung zum Git-Stand |

## V-Modell anwenden

| Entwicklungsgegenstand | Geplanter Nachweis |
|---|---|
| Nutzeranforderungen und Nutzungsszenario | Validierung im vorgesehenen Betrieb und Abnahme |
| Messbare Systemanforderungen | Systemverifikation |
| Architektur und Schnittstellen | Integrationstests |
| Detailentwurf und Komponentenanforderungen | Komponenten- und Software-Unit-Tests |

Tests und Erfolgskriterien bereits mit den Anforderungen und Entwürfen planen. Die Nummerierung ordnet Dokumente; sie verbietet keine Iterationen. Ein Abnahmetest allein ist kein vollständiger Validierungsnachweis: Die Eignung für den vorgesehenen Betrieb muss bewertet werden.

## Einstieg für jedes Team

1. Zuständige Personen in der Teamaufteilung eintragen.
2. Nutzeranforderungen gemeinsam konkretisieren und Systemanforderungen ableiten.
3. Schnittstellen mit dem jeweiligen Partnerteam abstimmen.
4. Teilsystemanforderungen mit Eltern-ID und Nachweismethode erstellen.
5. Detailentwurf und Testfälle gemeinsam weiterentwickeln; erst dann freigegeben bauen.
6. Jede Prüfung mit Git-Commit, Hardwarestand und Rohdaten dokumentieren.

Die Gesamtintegration und Energieversorgung sind gemeinsame Aufgaben mit noch zu benennenden Verantwortlichen. Quellcode nur einmal ablegen; andere Dokumente verlinken darauf. Entwicklungs- und Build-Dateien erst passend zur tatsächlich gewählten Toolchain ergänzen.

Quellen und Grenzen des Abgleichs: [Ingenieurmäßiges Arbeiten](07_Projektregeln/Quellenabgleich.md).
