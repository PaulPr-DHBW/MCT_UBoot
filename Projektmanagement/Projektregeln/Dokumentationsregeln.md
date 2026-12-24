# Dokumentationsregeln

## 1. Allgemeines

- Jedes Teammitglied ist für die Dokumentation seines eigenen Aufgabenbereichs verantwortlich.
- Die Dokumentation erfolgt während der Projektarbeit und wird bei Änderungen aktualisiert.
- Die Dokumentationssprache ist Deutsch. Englische Fachbegriffe sind zulässig.
- Dokumentationen werden vorzugsweise im Markdown-Format (.md) erstellt.
- Die bestehende Ordnerstruktur ist einzuhalten.
- Informationen werden nur einmal dokumentiert und bei Bedarf an anderen Stellen verlinkt.
- Die Dokumentation muss für alle Teammitglieder ohne zusätzliche mündliche Erklärung verständlich sein.

## 2. Dateibenennung

- Dateinamen müssen den Inhalt eindeutig beschreiben.
- Leerzeichen werden durch Unterstriche ersetzt.
- Umlaute und Sonderzeichen sind möglichst zu vermeiden.
- Versionsnummern und Zusätze wie `final`, `neu` oder `aktuell` werden vermieden, da Git die Versionierung übernimmt.
- Bei zeitbezogenen Dokumenten wird das Datumsformat `JJJJ-MM-TT` verwendet.

### Beispiele

| Richtig | Falsch |
|---|---|
| `Pumpensteuerung.md` | `Pumpe neu.md` |
| `Berechnung_Auftrieb.md` | `Berechnung_final_v2.md` |
| `Pinbelegung_STM32.md` | `Pins aktuell.md` |
| `2027-02-12_Pumpentest.md` | `Test Freitag.md` |

## 3. Technische Dokumentation

Technische Dokumentationen enthalten abhängig vom Thema folgende Informationen:

- Aufgabenstellung und Zielsetzung
- Funktionsweise
- Verwendete Komponenten
- Relevante Berechnungen
- Begründung technischer Entscheidungen
- Schnittstellen zu anderen Teilsystemen
- Bekannte Probleme und offene Punkte
- Verwendete Quellen

Es müssen nur die für das jeweilige Thema relevanten Punkte dokumentiert werden.

## 4. Berechnungen

- Verwendete Formeln und Eingangsgrößen müssen nachvollziehbar sein.
- Physikalische Größen werden mit Einheiten angegeben.
- Annahmen und Schätzungen werden als solche gekennzeichnet.
- Ergebnisse werden sinnvoll gerundet.
- Verwendete Datenblattwerte müssen nachvollziehbar belegt werden.

## 5. Abbildungen und technische Dateien

- Abbildungen müssen ausreichend groß und lesbar sein.
- Schaltpläne, CAD-Modelle und Diagramme werden im bearbeitbaren Originalformat gespeichert.
- Falls zum Öffnen spezielle Software benötigt wird, sollte zusätzlich ein allgemein lesbarer Export bereitgestellt werden.
- Abbildungen werden möglichst im zugehörigen Themenordner abgelegt.
- Für Verlinkungen innerhalb des Repositorys werden relative Pfade verwendet.


## 6. Wochenberichte

Jedes Teammitglied ergänzt wöchentlich seinen eigenen Arbeitsfortschritt.

Folgende Angaben sind ausreichend:

- Erledigte Aufgaben
- Aufgetretene Probleme
- Geplante Aufgaben für die nächste Woche
- Benötigte Unterstützung durch andere Teammitglieder

Stichpunkte sind ausreichend. Bereits vorhandene technische Dokumentationen werden verlinkt.

## 7. Änderungen und Absprachen

- Wichtige technische Entscheidungen aus Besprechungen oder Gruppenchats werden im Repository festgehalten.
- Änderungen, die andere Aufgabenbereiche betreffen, müssen vor der Umsetzung mit den betroffenen Personen abgestimmt werden.
- Bei Änderungen wird die bestehende Dokumentation entsprechend angepasst.
- Veraltete Informationen werden entfernt oder eindeutig als veraltet gekennzeichnet.

## 8. Abgabe

- Im Ordner `08_Abgabe` werden ausschließlich die für die Abgabe vorgesehenen Dateien abgelegt.
- Die Abgabedokumente werden vor der Einreichung gemeinsam auf Vollständigkeit geprüft.
- Arbeitsstände und temporäre Dateien gehören nicht in den Abgabeordner.
