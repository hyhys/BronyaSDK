#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace InControl {
namespace offsets {
struct NativeInputOptions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42504u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_updateRate = 0x0u;
    static constexpr ::std::size_t kField_enableXInput = 0x4u;
    static constexpr ::std::size_t kField_enableMFi = 0x8u;
    static constexpr ::std::size_t kField_preventSleep = 0xCu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NativeInputOptions_TypeDefinitionIndex = 42504u;
#pragma pack(push, 1)
struct NativeInputOptions {
    ::System::UInt16 updateRate; // 0x0
    ::std::uint8_t _pad_0x2[0x2];
    ::System::Int32 enableXInput; // 0x4
    ::System::Int32 enableMFi; // 0x8
    ::System::Int32 preventSleep; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NativeInputOptions) == 0x10, "NativeInputOptions size mismatch");
static_assert(offsetof(NativeInputOptions, updateRate) == 0x0, "NativeInputOptions.updateRate offset mismatch");
static_assert(offsetof(NativeInputOptions, enableXInput) == 0x4, "NativeInputOptions.enableXInput offset mismatch");
static_assert(offsetof(NativeInputOptions, enableMFi) == 0x8, "NativeInputOptions.enableMFi offset mismatch");
static_assert(offsetof(NativeInputOptions, preventSleep) == 0xC, "NativeInputOptions.preventSleep offset mismatch");
UNITYSDK_DIAG_POP
} // namespace InControl
