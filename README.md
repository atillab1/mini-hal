# mini-hal

STM32F407VG (Discovery) icin sifirdan yazilmis, ST HAL'ine bagimli olmayan
register seviyesi surucu katmani.

> Durum: gelistiriliyor. Baslangic 21 Eylul 2026.

## Neden

ST'nin HAL'i binlerce satir cunku 20 farkli cip ailesini ve her ihtimali
destekliyor. Bu katman yalnizca F407'yi hedefliyor: daha kucuk, okunabilir
ve her satirinin nedeni bilinir durumda.

## Kapsam

- [ ] GPIO
- [ ] RCC / clock tree (HSI -> PLL -> 168 MHz)
- [ ] SysTick
- [ ] UART (polling -> interrupt -> DMA)
- [ ] I2C (DS3231 RTC ile dogrulandi)
- [ ] SPI (kart ustu ivmeolcer ile dogrulandi)
- [ ] Timer (PWM + input capture)
- [ ] NVIC

## Yapi

```
src/        surucu kaynaklari
include/    basliklar
examples/   blink, uart-echo, tilt-angle
```

## Derleme

Hafta 1-2: STM32CubeIDE (yerel proje, repoya dahil degil).
Hafta 3'ten itibaren: CMake + arm-none-eabi-gcc, IDE bagimsiz.

## Donanim

STM32F4-Discovery (STM32F407VGT6, kart ustu ST-Link ve SPI ivmeolcer),
USB-TTL, DS3231 RTC, HC-05.

## Lisans

MIT
