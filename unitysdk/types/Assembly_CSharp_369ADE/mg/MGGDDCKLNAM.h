#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct MGGDDCKLNAM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58324u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KDFKDNLNDHN = 0x0u;
    static constexpr ::std::size_t kField_GPPLENBLBAN = 0x8u;
    static constexpr ::std::size_t kField_MCLLALGABAB = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MGGDDCKLNAM_TypeDefinitionIndex = 58324u;
#pragma pack(push, 1)
struct MGGDDCKLNAM {
    ::BJHMBGLPOLB* KDFKDNLNDHN; // 0x0
    ::System::Int32 GPPLENBLBAN; // 0x8
    ::std::uint8_t _pad_0xC[0x4];
    ::RPG::GameCore::GameEntity* MCLLALGABAB; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MGGDDCKLNAM) == 0x18, "MGGDDCKLNAM size mismatch");
static_assert(offsetof(MGGDDCKLNAM, KDFKDNLNDHN) == 0x0, "MGGDDCKLNAM.KDFKDNLNDHN offset mismatch");
static_assert(offsetof(MGGDDCKLNAM, GPPLENBLBAN) == 0x8, "MGGDDCKLNAM.GPPLENBLBAN offset mismatch");
static_assert(offsetof(MGGDDCKLNAM, MCLLALGABAB) == 0x10, "MGGDDCKLNAM.MCLLALGABAB offset mismatch");
UNITYSDK_DIAG_POP
