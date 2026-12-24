# Git-Workflow

## 1. Allgemeines

- Änderungen am Repository erfolgen grundsätzlich über eigene Branches.
- Direkte Änderungen auf dem `main`-Branch sind zu vermeiden.
- Der `main`-Branch soll jederzeit einen gemeinsamen, funktionsfähigen Projektstand enthalten.
- Jedes Teammitglied ist für die eigenen Commits und Änderungen verantwortlich.
- Spätestens am Ende einer Arbeitseinheit werden die eigenen Änderungen auf den Remote-Branch gepusht.

## 2. Branch-Struktur

Für jede zusammenhängende Aufgabe wird ein eigener Branch erstellt.

Die Benennung erfolgt nach folgendem Schema:

`bereich/aufgabe`

Branch-Namen werden kleingeschrieben. Mehrere Wörter werden durch Bindestriche getrennt.

### Beispiele

| Branch | Aufgabe |
|---|---|
| `boje/kamerastream` | Implementierung der Kameraübertragung |
| `boje/webinterface` | Entwicklung der Benutzeroberfläche |
| `ballast/pumpensteuerung` | Ansteuerung der Ballastpumpen |
| `ballast/neigungssensor` | Auswertung des Neigungssensors |
| `antrieb/motorsteuerung` | Ansteuerung der Antriebsmotoren |
| `rumpf/akkubefestigung` | Konstruktion der Akkubefestigung |
| `doku/systementwurf` | Erstellung des Systementwurfs |
| `projektmanagement/zeitplan` | Aktualisierung des Zeitplans |
| `fix/verbindungsabbruch` | Behebung eines Kommunikationsfehlers |

Ein zusätzlicher `develop`-Branch ist nicht vorgesehen.

## 3. Arbeitsablauf

### 3.1 Neuen Branch erstellen

Vor Beginn einer neuen Aufgabe wird der aktuelle Stand des Hauptbranches heruntergeladen.

```bash
git switch main
git pull --ff-only
git switch -c boje/kamerastream
```

### 3.2 Änderungen speichern

Vor jedem Commit wird überprüft, welche Dateien geändert wurden.

```bash
git status
git add <Dateipfad>
git diff --cached
git commit -m "Boje: Kamerastream implementiert"
```

### 3.3 Änderungen hochladen

Beim erstmaligen Hochladen eines Branches:

```bash
git push -u origin boje/kamerastream
```

Bei weiteren Änderungen auf demselben Branch:

```bash
git push
```

### 3.4 Aktuellen Projektstand übernehmen

Bei längeren Arbeiten wird der eigene Branch regelmäßig mit dem aktuellen Stand von `main` abgeglichen.

Im eigenen Branch mit gesicherten Änderungen:

```bash
git fetch origin
git merge origin/main
```

### 3.5 Merge Request erstellen

Nach Abschluss einer Aufgabe wird ein Merge Request in Richtung `main` erstellt.

Die Beschreibung enthält kurz:

- Was wurde geändert?
- Was wurde getestet?
- Welche Probleme oder offenen Punkte bestehen noch?

### 3.6 Branch löschen

Nach erfolgreichem Merge wird der nicht mehr benötigte Branch gelöscht.

## 4. Commit-Nachrichten

Commit-Nachrichten werden auf Deutsch verfasst und beschreiben die durchgeführte Änderung.

Empfohlenes Format:

`Bereich: Beschreibung der Änderung`

### Gute Commit-Nachrichten

- `Boje: Kamerastream implementiert`
- `Ballast: Förderleistung der Pumpen angepasst`
- `Antrieb: Drehrichtung der Motoren korrigiert`
- `Rumpf: Halterung für Drucksensor ergänzt`
- `Dokumentation: Berechnung des Auftriebs ergänzt`
- `Projektmanagement: Kostenübersicht aktualisiert`

### Schlechte Commit-Nachrichten

- `Update`
- `Änderungen`
- `Test`
- `Fertig`
- `Fix`
- `Geht jetzt`

Ein Commit soll möglichst eine zusammenhängende Änderung enthalten.

## 5. Merge Requests und Reviews

Der Prüfaufwand richtet sich nach den Auswirkungen der Änderung.

| Art der Änderung | Erforderliche Prüfung |
|---|---|
| Wochenberichte | Selbstprüfung |
| Rechtschreibfehler und Formatierung | Selbstprüfung |
| Eigene technische Dokumentation ohne Auswirkungen auf andere | Selbstprüfung |
| Eigenständige Softwarefunktion nach erfolgreichem Test | Selbstprüfung |
| Änderungen an gemeinsamen Schnittstellen | Eine weitere Person |
| Änderungen an der Pinbelegung | Eine weitere Person |
| Motor- und Pumpenansteuerung | Eine weitere Person |
| Sicherheits- und Fehlerverhalten | Eine weitere Person |
| Finale Abgabedokumente | Eine weitere Person |

Bei Überschneidungen gilt die strengere Regel.

Merge Requests ohne erforderliche Fremdprüfung dürfen nach erfolgreicher Selbstprüfung eigenständig gemergt werden.

Unvollständige Änderungen können als Draft Merge Request hochgeladen werden.

## 6. Umgang mit Merge-Konflikten

- Merge-Konflikte werden durch den Ersteller des Branches bearbeitet.
- Fremde Änderungen dürfen nicht ohne Rücksprache überschrieben werden.
- Bei Unklarheiten wird die betroffene Person kontaktiert.
- Nach der Konfliktlösung wird die Funktion erneut überprüft.
- Force-Pushes auf gemeinsam genutzte Branches sind untersagt.

## 7. Dateien im Repository

Folgende Dateien werden nicht hochgeladen:

- Temporäre Dateien
- Automatisch erzeugte Build-Dateien
- Persönliche IDE-Einstellungen
- Lokale Dateipfade
- Passwörter und Zugangsdaten
- Unnötige Sicherungskopien
- Große, nicht benötigte Video- und Messdateien

Entsprechende Dateien werden über die `.gitignore` ausgeschlossen.

Projektdateien und Konfigurationen, die zum gemeinsamen Kompilieren und Ausführen benötigt werden, müssen im Repository enthalten sein.

## 8. Gemeinsame Bearbeitung

Vor der parallelen Bearbeitung derselben Datei erfolgt eine kurze Absprache im Team.

Dies gilt insbesondere für:

- CAD-Dateien
- Schaltpläne
- Systemdiagramme
- Präsentationen
- Gemeinsame Konfigurationsdateien
- Mikrocontroller-Pinbelegungen
