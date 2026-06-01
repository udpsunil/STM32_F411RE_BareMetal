// Where is the LED connected?
// Port: A
// Pin : 5

#define PERIPH_BASE             (0x40000000UL)
#define AHB1_PERIPH_OFFSET      (0x00020000UL)
#define AHB1_PERIPH_BASE        (PERIPH_BASE + AHB1_PERIPH_OFFSET)

// GPIOA is connected to AHB1 bus, so we need to calculate its base address
#define GPIOA_OFFSET            (0x0000UL)
#define GPIOA_BASE              (AHB1_PERIPH_BASE + GPIOA_OFFSET)

// RCC (Reset and Clock Control) registers are also needed to enable the clock for GPIOA
#define RCC_OFFSET              (0x3800UL)
#define RCC_BASE                (AHB1_PERIPH_BASE + RCC_OFFSET)