#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace offsets {
struct CCGBBFBJLIE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44992u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CEGOPEIKDLA = 0x0u;
    static constexpr ::std::size_t kField_KAPFPAKBGOK = 0x4u;
    static constexpr ::std::size_t kField_KDIOGNHBJNP = 0x8u;
    static constexpr ::std::size_t kField_AHBDPPDIIEM = 0x10u;
    static constexpr ::std::size_t kField_POHDKIIOAJB = 0x18u;
    static constexpr ::std::size_t kField_LBJPPLGGBNN = 0x28u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CCGBBFBJLIE_TypeDefinitionIndex = 44992u;
#pragma pack(push, 1)
struct CCGBBFBJLIE {
    ::System::Int32 CEGOPEIKDLA; // 0x0
    ::System::Int32 KAPFPAKBGOK; // 0x4
    ::System::String* KDIOGNHBJNP; // 0x8
    ::System::String* AHBDPPDIIEM; // 0x10
    ::UnityEngine::Quaternion POHDKIIOAJB; // 0x18
    ::UnityEngine::Vector3 LBJPPLGGBNN; // 0x28
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CCGBBFBJLIE) == 0x38, "CCGBBFBJLIE size mismatch");
static_assert(offsetof(CCGBBFBJLIE, CEGOPEIKDLA) == 0x0, "CCGBBFBJLIE.CEGOPEIKDLA offset mismatch");
static_assert(offsetof(CCGBBFBJLIE, KAPFPAKBGOK) == 0x4, "CCGBBFBJLIE.KAPFPAKBGOK offset mismatch");
static_assert(offsetof(CCGBBFBJLIE, KDIOGNHBJNP) == 0x8, "CCGBBFBJLIE.KDIOGNHBJNP offset mismatch");
static_assert(offsetof(CCGBBFBJLIE, AHBDPPDIIEM) == 0x10, "CCGBBFBJLIE.AHBDPPDIIEM offset mismatch");
static_assert(offsetof(CCGBBFBJLIE, POHDKIIOAJB) == 0x18, "CCGBBFBJLIE.POHDKIIOAJB offset mismatch");
static_assert(offsetof(CCGBBFBJLIE, LBJPPLGGBNN) == 0x28, "CCGBBFBJLIE.LBJPPLGGBNN offset mismatch");
UNITYSDK_DIAG_POP
