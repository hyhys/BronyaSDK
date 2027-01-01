#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct OILICJACMFA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58325u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KDFKDNLNDHN = 0x0u;
    static constexpr ::std::size_t kField_BLGKHCMDJJP = 0x8u;
    static constexpr ::std::size_t kField_MCLLALGABAB = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OILICJACMFA_TypeDefinitionIndex = 58325u;
#pragma pack(push, 1)
struct OILICJACMFA {
    ::BJHMBGLPOLB* KDFKDNLNDHN; // 0x0
    ::KOIACJAJFEC* BLGKHCMDJJP; // 0x8
    ::RPG::GameCore::GameEntity* MCLLALGABAB; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OILICJACMFA) == 0x18, "OILICJACMFA size mismatch");
static_assert(offsetof(OILICJACMFA, KDFKDNLNDHN) == 0x0, "OILICJACMFA.KDFKDNLNDHN offset mismatch");
static_assert(offsetof(OILICJACMFA, BLGKHCMDJJP) == 0x8, "OILICJACMFA.BLGKHCMDJJP offset mismatch");
static_assert(offsetof(OILICJACMFA, MCLLALGABAB) == 0x10, "OILICJACMFA.MCLLALGABAB offset mismatch");
UNITYSDK_DIAG_POP
