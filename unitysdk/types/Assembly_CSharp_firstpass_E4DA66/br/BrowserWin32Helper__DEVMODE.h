#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct BrowserWin32Helper__DEVMODE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48477u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_dmDeviceName = 0x0u;
    static constexpr ::std::size_t kField_dmSpecVersion = 0x8u;
    static constexpr ::std::size_t kField_dmDriverVersion = 0xAu;
    static constexpr ::std::size_t kField_dmSize = 0xCu;
    static constexpr ::std::size_t kField_dmDriverExtra = 0xEu;
    static constexpr ::std::size_t kField_dmFields = 0x10u;
    static constexpr ::std::size_t kField_dmPositionX = 0x14u;
    static constexpr ::std::size_t kField_dmPositionY = 0x18u;
    static constexpr ::std::size_t kField_dmDisplayFixedOutput = 0x1Cu;
    static constexpr ::std::size_t kField_dmColor = 0x20u;
    static constexpr ::std::size_t kField_dmDuplex = 0x22u;
    static constexpr ::std::size_t kField_dmYResolution = 0x24u;
    static constexpr ::std::size_t kField_dmTTOption = 0x26u;
    static constexpr ::std::size_t kField_dmCollate = 0x28u;
    static constexpr ::std::size_t kField_dmFormName = 0x30u;
    static constexpr ::std::size_t kField_dmLogPixels = 0x38u;
    static constexpr ::std::size_t kField_dmBitsPerPel = 0x3Cu;
    static constexpr ::std::size_t kField_dmPelsWidth = 0x40u;
    static constexpr ::std::size_t kField_dmPelsHeight = 0x44u;
    static constexpr ::std::size_t kField_dmDisplayFlags = 0x48u;
    static constexpr ::std::size_t kField_dmDisplayFrequency = 0x4Cu;
    static constexpr ::std::size_t kField_dmICMMethod = 0x50u;
    static constexpr ::std::size_t kField_dmICMIntent = 0x54u;
    static constexpr ::std::size_t kField_dmMediaType = 0x58u;
    static constexpr ::std::size_t kField_dmDitherType = 0x5Cu;
    static constexpr ::std::size_t kField_dmReserved1 = 0x60u;
    static constexpr ::std::size_t kField_dmReserved2 = 0x64u;
    static constexpr ::std::size_t kField_dmPanningWidth = 0x68u;
    static constexpr ::std::size_t kField_dmPanningHeight = 0x6Cu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BrowserWin32Helper__DEVMODE_TypeDefinitionIndex = 48477u;
#pragma pack(push, 1)
struct BrowserWin32Helper__DEVMODE {
    ::System::String* dmDeviceName; // 0x0
    ::System::Int16 dmSpecVersion; // 0x8
    ::System::Int16 dmDriverVersion; // 0xA
    ::System::Int16 dmSize; // 0xC
    ::System::Int16 dmDriverExtra; // 0xE
    ::System::Int32 dmFields; // 0x10
    ::System::Int32 dmPositionX; // 0x14
    ::System::Int32 dmPositionY; // 0x18
    ::System::Int32 dmDisplayFixedOutput; // 0x1C
    ::System::Int16 dmColor; // 0x20
    ::System::Int16 dmDuplex; // 0x22
    ::System::Int16 dmYResolution; // 0x24
    ::System::Int16 dmTTOption; // 0x26
    ::System::Int16 dmCollate; // 0x28
    ::std::uint8_t _pad_0x2A[0x6];
    ::System::String* dmFormName; // 0x30
    ::System::Int16 dmLogPixels; // 0x38
    ::std::uint8_t _pad_0x3A[0x2];
    ::System::Int32 dmBitsPerPel; // 0x3C
    ::System::Int32 dmPelsWidth; // 0x40
    ::System::Int32 dmPelsHeight; // 0x44
    ::System::Int32 dmDisplayFlags; // 0x48
    ::System::Int32 dmDisplayFrequency; // 0x4C
    ::System::Int32 dmICMMethod; // 0x50
    ::System::Int32 dmICMIntent; // 0x54
    ::System::Int32 dmMediaType; // 0x58
    ::System::Int32 dmDitherType; // 0x5C
    ::System::Int32 dmReserved1; // 0x60
    ::System::Int32 dmReserved2; // 0x64
    ::System::Int32 dmPanningWidth; // 0x68
    ::System::Int32 dmPanningHeight; // 0x6C
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BrowserWin32Helper__DEVMODE) == 0x70, "BrowserWin32Helper__DEVMODE size mismatch");
static_assert(offsetof(BrowserWin32Helper__DEVMODE, dmDeviceName) == 0x0, "BrowserWin32Helper__DEVMODE.dmDeviceName offset mismatch");
static_assert(offsetof(BrowserWin32Helper__DEVMODE, dmSpecVersion) == 0x8, "BrowserWin32Helper__DEVMODE.dmSpecVersion offset mismatch");
static_assert(offsetof(BrowserWin32Helper__DEVMODE, dmDriverVersion) == 0xA, "BrowserWin32Helper__DEVMODE.dmDriverVersion offset mismatch");
static_assert(offsetof(BrowserWin32Helper__DEVMODE, dmSize) == 0xC, "BrowserWin32Helper__DEVMODE.dmSize offset mismatch");
static_assert(offsetof(BrowserWin32Helper__DEVMODE, dmDriverExtra) == 0xE, "BrowserWin32Helper__DEVMODE.dmDriverExtra offset mismatch");
static_assert(offsetof(BrowserWin32Helper__DEVMODE, dmFields) == 0x10, "BrowserWin32Helper__DEVMODE.dmFields offset mismatch");
static_assert(offsetof(BrowserWin32Helper__DEVMODE, dmPositionX) == 0x14, "BrowserWin32Helper__DEVMODE.dmPositionX offset mismatch");
static_assert(offsetof(BrowserWin32Helper__DEVMODE, dmPositionY) == 0x18, "BrowserWin32Helper__DEVMODE.dmPositionY offset mismatch");
static_assert(offsetof(BrowserWin32Helper__DEVMODE, dmDisplayFixedOutput) == 0x1C, "BrowserWin32Helper__DEVMODE.dmDisplayFixedOutput offset mismatch");
static_assert(offsetof(BrowserWin32Helper__DEVMODE, dmColor) == 0x20, "BrowserWin32Helper__DEVMODE.dmColor offset mismatch");
static_assert(offsetof(BrowserWin32Helper__DEVMODE, dmDuplex) == 0x22, "BrowserWin32Helper__DEVMODE.dmDuplex offset mismatch");
static_assert(offsetof(BrowserWin32Helper__DEVMODE, dmYResolution) == 0x24, "BrowserWin32Helper__DEVMODE.dmYResolution offset mismatch");
static_assert(offsetof(BrowserWin32Helper__DEVMODE, dmTTOption) == 0x26, "BrowserWin32Helper__DEVMODE.dmTTOption offset mismatch");
static_assert(offsetof(BrowserWin32Helper__DEVMODE, dmCollate) == 0x28, "BrowserWin32Helper__DEVMODE.dmCollate offset mismatch");
static_assert(offsetof(BrowserWin32Helper__DEVMODE, dmFormName) == 0x30, "BrowserWin32Helper__DEVMODE.dmFormName offset mismatch");
static_assert(offsetof(BrowserWin32Helper__DEVMODE, dmLogPixels) == 0x38, "BrowserWin32Helper__DEVMODE.dmLogPixels offset mismatch");
static_assert(offsetof(BrowserWin32Helper__DEVMODE, dmBitsPerPel) == 0x3C, "BrowserWin32Helper__DEVMODE.dmBitsPerPel offset mismatch");
static_assert(offsetof(BrowserWin32Helper__DEVMODE, dmPelsWidth) == 0x40, "BrowserWin32Helper__DEVMODE.dmPelsWidth offset mismatch");
static_assert(offsetof(BrowserWin32Helper__DEVMODE, dmPelsHeight) == 0x44, "BrowserWin32Helper__DEVMODE.dmPelsHeight offset mismatch");
static_assert(offsetof(BrowserWin32Helper__DEVMODE, dmDisplayFlags) == 0x48, "BrowserWin32Helper__DEVMODE.dmDisplayFlags offset mismatch");
static_assert(offsetof(BrowserWin32Helper__DEVMODE, dmDisplayFrequency) == 0x4C, "BrowserWin32Helper__DEVMODE.dmDisplayFrequency offset mismatch");
static_assert(offsetof(BrowserWin32Helper__DEVMODE, dmICMMethod) == 0x50, "BrowserWin32Helper__DEVMODE.dmICMMethod offset mismatch");
static_assert(offsetof(BrowserWin32Helper__DEVMODE, dmICMIntent) == 0x54, "BrowserWin32Helper__DEVMODE.dmICMIntent offset mismatch");
static_assert(offsetof(BrowserWin32Helper__DEVMODE, dmMediaType) == 0x58, "BrowserWin32Helper__DEVMODE.dmMediaType offset mismatch");
static_assert(offsetof(BrowserWin32Helper__DEVMODE, dmDitherType) == 0x5C, "BrowserWin32Helper__DEVMODE.dmDitherType offset mismatch");
static_assert(offsetof(BrowserWin32Helper__DEVMODE, dmReserved1) == 0x60, "BrowserWin32Helper__DEVMODE.dmReserved1 offset mismatch");
static_assert(offsetof(BrowserWin32Helper__DEVMODE, dmReserved2) == 0x64, "BrowserWin32Helper__DEVMODE.dmReserved2 offset mismatch");
static_assert(offsetof(BrowserWin32Helper__DEVMODE, dmPanningWidth) == 0x68, "BrowserWin32Helper__DEVMODE.dmPanningWidth offset mismatch");
static_assert(offsetof(BrowserWin32Helper__DEVMODE, dmPanningHeight) == 0x6C, "BrowserWin32Helper__DEVMODE.dmPanningHeight offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
