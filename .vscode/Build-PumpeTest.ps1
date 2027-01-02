$ErrorActionPreference = 'Stop'
$projekt = (Resolve-Path "$PSScriptRoot/..").Path
$pumpe = "$projekt/05_Umsetzung_Code/Tauchmechanismus/test/PumpeTest"
$referenz = (Resolve-Path "$projekt/../MCTUebungen/01_Ref_CodeVS").Path
$arm = "$env:LOCALAPPDATA/stm32cube/bundles/gnu-tools-for-stm32/14.3.1+st.2/bin"
$hal = "$referenz/Drivers/STM32F1xx_HAL_Driver"
$cmsis = "$referenz/Drivers/CMSIS"

# PumpeTest.c stellt setup() und loop() anstelle der Beispielanwendung bereit.
$quellen = @(
    "$referenz/Core/Startup/startup_stm32f103rbtx.s"
    "$pumpe/PumpeTest.c"
    (Get-ChildItem "$referenz/Core/Src/*.c" -Exclude 'userApplication.c').FullName
    (Get-ChildItem "$hal/Src/*.c").FullName
)
$optionen = @(
    '-mcpu=cortex-m3', '-mthumb', '-std=gnu11', '-Os', '-Wall'
    '-ffunction-sections', '-fdata-sections', '-DUSE_HAL_DRIVER', '-DSTM32F103xB'
    "-I$referenz/Core/Inc", "-I$hal/Inc", "-I$hal/Inc/Legacy"
    "-I$cmsis/Include", "-I$cmsis/Device/ST/STM32F1xx/Include"
    "-T$referenz/STM32F103RBTX_FLASH.ld", '--specs=nano.specs', '-Wl,--gc-sections'
)

$elf = Join-Path $env:TEMP "PumpeTest-$PID.elf"
try {
    & "$arm/arm-none-eabi-gcc.exe" @optionen @quellen -o $elf
    if ($LASTEXITCODE -ne 0) { exit $LASTEXITCODE }

    & "$arm/arm-none-eabi-objcopy.exe" -O binary $elf "$pumpe/PumpeTest.bin"
    if ($LASTEXITCODE -ne 0) { exit $LASTEXITCODE }
    Write-Host 'PumpeTest.bin erfolgreich erstellt.'
} finally {
    if (Test-Path -LiteralPath $elf) { Remove-Item -LiteralPath $elf }
}
