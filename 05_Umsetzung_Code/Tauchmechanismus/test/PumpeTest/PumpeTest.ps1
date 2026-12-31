param([string]$Port = 'COM5')

$ErrorActionPreference = 'Stop'
$usb = [System.IO.Ports.SerialPort]::new($Port, 115200)
$usb.WriteTimeout = 200
$aktiv = $false

try {
    $usb.Open()
    $usb.Write('0')
    Write-Host "$Port | 1 = Ein (100 %) | 0 = Aus | Esc = Beenden"

    while ($true) {
        if ([Console]::KeyAvailable) {
            $taste = [Console]::ReadKey($true)
            if ($taste.Key -eq 'Escape') { break }
            $aktiv = $taste.KeyChar -eq '1'
            if ($aktiv) {
                Write-Host 'Ein (100 %)'
            } else {
                $usb.Write('0')
                Write-Host 'Aus'
            }
        }

        # Ohne diese Wiederholung schaltet der STM32 nach 500 ms ab.
        if ($aktiv) { $usb.Write('1') }
        Start-Sleep -Milliseconds 100
    }
} finally {
    try {
        if ($usb.IsOpen) { $usb.Write('0') }
    } finally {
        $usb.Dispose()
    }
}
