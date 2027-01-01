#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct LBAEJFBAEMP__FKAMHEIGJEL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57610u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BBMMBAKDJBC = 0x0u;
    static constexpr ::std::size_t kField_PPGLDPLPDFL = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LBAEJFBAEMP__FKAMHEIGJEL_TypeDefinitionIndex = 57610u;
#pragma pack(push, 1)
struct LBAEJFBAEMP__FKAMHEIGJEL {
    ::RPG::GameCore::GameEntity* BBMMBAKDJBC; // 0x0
    ::HIOAMIPNLIN* PPGLDPLPDFL; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LBAEJFBAEMP__FKAMHEIGJEL) == 0x10, "LBAEJFBAEMP__FKAMHEIGJEL size mismatch");
static_assert(offsetof(LBAEJFBAEMP__FKAMHEIGJEL, BBMMBAKDJBC) == 0x0, "LBAEJFBAEMP__FKAMHEIGJEL.BBMMBAKDJBC offset mismatch");
static_assert(offsetof(LBAEJFBAEMP__FKAMHEIGJEL, PPGLDPLPDFL) == 0x8, "LBAEJFBAEMP__FKAMHEIGJEL.PPGLDPLPDFL offset mismatch");
UNITYSDK_DIAG_POP
