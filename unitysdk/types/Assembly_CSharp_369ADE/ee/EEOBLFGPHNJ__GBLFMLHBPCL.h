#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct EEOBLFGPHNJ__GBLFMLHBPCL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62175u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MIAJNJNECOG = 0x0u;
    static constexpr ::std::size_t kField_EABKOHGCHFP = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EEOBLFGPHNJ__GBLFMLHBPCL_TypeDefinitionIndex = 62175u;
#pragma pack(push, 1)
struct EEOBLFGPHNJ__GBLFMLHBPCL {
    ::HAPKJCJOJLF* MIAJNJNECOG; // 0x0
    ::RPG::GameCore::PropSoundAttenuation* EABKOHGCHFP; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EEOBLFGPHNJ__GBLFMLHBPCL) == 0x10, "EEOBLFGPHNJ__GBLFMLHBPCL size mismatch");
static_assert(offsetof(EEOBLFGPHNJ__GBLFMLHBPCL, MIAJNJNECOG) == 0x0, "EEOBLFGPHNJ__GBLFMLHBPCL.MIAJNJNECOG offset mismatch");
static_assert(offsetof(EEOBLFGPHNJ__GBLFMLHBPCL, EABKOHGCHFP) == 0x8, "EEOBLFGPHNJ__GBLFMLHBPCL.EABKOHGCHFP offset mismatch");
UNITYSDK_DIAG_POP
