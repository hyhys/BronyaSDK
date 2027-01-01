#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/kl/KLNKLOMDIIC.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace offsets {
struct KBPLIDDOKLC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45132u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DNAPCNMFPPD = 0x0u;
    static constexpr ::std::size_t kField_HHEONPJCIOL = 0xCu;
    static constexpr ::std::size_t kField_JACOGFMPBLG = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KBPLIDDOKLC_TypeDefinitionIndex = 45132u;
#pragma pack(push, 1)
struct KBPLIDDOKLC {
    ::UnityEngine::Vector3 DNAPCNMFPPD; // 0x0
    ::System::Boolean HHEONPJCIOL; // 0xC
    ::std::uint8_t _pad_0xD[0x3];
    ::KLNKLOMDIIC JACOGFMPBLG; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KBPLIDDOKLC) == 0x78, "KBPLIDDOKLC size mismatch");
static_assert(offsetof(KBPLIDDOKLC, DNAPCNMFPPD) == 0x0, "KBPLIDDOKLC.DNAPCNMFPPD offset mismatch");
static_assert(offsetof(KBPLIDDOKLC, HHEONPJCIOL) == 0xC, "KBPLIDDOKLC.HHEONPJCIOL offset mismatch");
static_assert(offsetof(KBPLIDDOKLC, JACOGFMPBLG) == 0x10, "KBPLIDDOKLC.JACOGFMPBLG offset mismatch");
UNITYSDK_DIAG_POP
