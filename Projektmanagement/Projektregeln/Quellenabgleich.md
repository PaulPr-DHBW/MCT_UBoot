# Abgleich mit ingenieurmäßigem Arbeiten

Stand: 24.10.2026. Ergebnis: Die Ablage unterstützt wesentliche Arbeitsschritte; eine Ordnerstruktur beweist weder Produktqualität noch Normkonformität. Bewertung bezieht sich auf Struktur und Vorlagen, nicht auf ein gebautes oder getestetes U-Boot. Das bestehende GitHub-Repository war mangels Anmeldung nicht lesbar; Konflikte und vorhandene Projektregeln sind noch ungeprüft.

## Kursvorgaben

| Quelle | Stelle | Berücksichtigung |
|---|---|---|
| 0_202510_Organisatorisches.pdf | S. 8-9 | Pitch/Canvas, Wochenberichte, Review-Paket und Präsentation; Termine aktuell bestätigen |
| OptProjekManagementRequirements.pdf | S. 6, 8, 13, 21-23 | Entwicklungsplanung, V-Modell, prüfbare Anforderungen, Nachweismethoden, Architektur/Schnittstellen |
| OptProjekDesingImplementationValidation.pdf | S. 4, 16, 19-22 | Architektur, gemeinsame Coding-Regeln, Testfälle, Berichte, Analyse-/Reviewvorlage |

Die PDF-Originale wurden bereitgestellt und gelesen, sind im Paket aber nicht dupliziert. Das V-Modell der Managementfolien S. 8 verbindet Anforderungsanalyse mit Abnahme, funktionale Spezifikation mit Systemtests, Grobentwurf mit Integration und Detailentwurf mit Unit-Tests. Das wird hier auf das mechanisch-elektronische Studienprojekt übertragen.

## Externe fachliche Quellen und eigene Ableitung

| Quelle | Fachlicher Bezug | Eigene Umsetzung in dieser Ablage |
|---|---|---|
| [NASA SE Handbook, 6.2 Requirements Management](https://www.nasa.gov/reference/6-2-requirements-management/) | Anforderungshierarchie, Rückverfolgbarkeit und bewertete Änderungen | Eltern-IDs, Verantwortliche, Nachweiszuordnung und Änderungsprotokoll |
| [NASA SE Handbook, Appendix C/D/E](https://www.nasa.gov/reference/system-engineering-handbook-appendix/) | Präzise prüfbare Anforderungen sowie geplante Verifikations-/Validierungszuordnung | Anforderungsfelder und Zuordnungsmatrix ab Projektbeginn |
| [NASA SE Handbook, 6.3 Interface Management](https://www.nasa.gov/reference/6-3-interface-management/) | Schnittstellen festlegen, koordinieren und Änderungen kontrollieren | Zentrale Schnittstellenliste mit beidseitiger Verantwortung |
| [NASA SE Handbook, 5.3 Product Verification](https://www.nasa.gov/reference/5-3-product-verification/) | Nachweis gegen Spezifikation; Ergebnis und Produktkonfiguration festhalten | Getrennte Testspezifikationen, Berichte, Rohdaten und Fehlerverweise |
| [NASA SE Handbook, 5.4 Product Validation](https://www.nasa.gov/reference/5-4-product-validation/) | Eignung für Erwartungen und vorgesehenen Einsatz bewerten | Betriebskonzept und Nutzerszenario bei Abnahme/Validierung |
| [NASA SE Handbook, 6.5 Configuration Management](https://www.nasa.gov/reference/6-5-configuration-management/) | Konsistente identifizierte Produktstände und bewertete Änderungen | Git-Commit, Hardwarestand, Reviewentscheidung und Meilenstein-Tags |

Dies ist eine vereinfachte Übertragung fachlicher Prinzipien auf ein Studienprojekt. NASA schreibt diese Ordnernamen nicht vor. Keine Prüfung gegen den vollständigen Text von ISO/IEC/IEEE 15288, 29148, VDI 2206 oder MISRA durchgeführt; keine entsprechende Konformität behauptet.

## Offene fachliche Prüfungen

- Konkrete Anforderungen und Zielwerte gemeinsam festlegen und freigeben.
- Verantwortliche und verbindliche Schnittstellenwerte eintragen.
- Architektur, Berechnungen und Firmware erst noch entwickeln/reviewen.
- Testspezifikationen konkretisieren; Tests durchführen und Daten bewerten.
- Aktuelle Abgabevorgaben und Umfang des QR-Data-Packs klären.

Strukturprüfung: vier Teams in Anforderungen/Detailentwurf/Umsetzung/Komponententests berücksichtigt; Testfälle enthalten Kurs-Pflichtfelder, Berichte enthalten Nachweise und Konfigurationsbezug. Vorlagen bleiben ausdrücklich unausgefüllt.
