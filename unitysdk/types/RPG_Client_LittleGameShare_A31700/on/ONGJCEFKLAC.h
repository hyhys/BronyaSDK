#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct ONGJCEFKLAC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38020u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HIDONCNDKJD = 0x0u;
    static constexpr ::std::size_t kField_EOBLJJBOBIN = 0x8u;
    static constexpr ::std::size_t kField_EABKOHGCHFP = 0x10u;
    static constexpr ::std::size_t kField_PBLPLDJKPEI = 0x18u;
    static constexpr ::std::size_t kField_LKOIJINLBBK = 0x20u;
    static constexpr ::std::size_t kField_KIPAGNCANAJ = 0x24u;
    static constexpr ::std::size_t kField_NLFIKMEADBH = 0x28u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ONGJCEFKLAC_TypeDefinitionIndex = 38020u;
#pragma pack(push, 1)
struct ONGJCEFKLAC {
    ::PLAJONHLDJN* HIDONCNDKJD; // 0x0
    ::IJFIHJJPHNA* EOBLJJBOBIN; // 0x8
    ::RPG::GameCore::DiceCombatModifierConfig* EABKOHGCHFP; // 0x10
    ::Il2CppArray<::RPG::GameCore::FixPoint>* PBLPLDJKPEI; // 0x18
    ::System::UInt32 LKOIJINLBBK; // 0x20
    ::System::Int32 KIPAGNCANAJ; // 0x24
    ::System::Int32 NLFIKMEADBH; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ONGJCEFKLAC) == 0x30, "ONGJCEFKLAC size mismatch");
static_assert(offsetof(ONGJCEFKLAC, HIDONCNDKJD) == 0x0, "ONGJCEFKLAC.HIDONCNDKJD offset mismatch");
static_assert(offsetof(ONGJCEFKLAC, EOBLJJBOBIN) == 0x8, "ONGJCEFKLAC.EOBLJJBOBIN offset mismatch");
static_assert(offsetof(ONGJCEFKLAC, EABKOHGCHFP) == 0x10, "ONGJCEFKLAC.EABKOHGCHFP offset mismatch");
static_assert(offsetof(ONGJCEFKLAC, PBLPLDJKPEI) == 0x18, "ONGJCEFKLAC.PBLPLDJKPEI offset mismatch");
static_assert(offsetof(ONGJCEFKLAC, LKOIJINLBBK) == 0x20, "ONGJCEFKLAC.LKOIJINLBBK offset mismatch");
static_assert(offsetof(ONGJCEFKLAC, KIPAGNCANAJ) == 0x24, "ONGJCEFKLAC.KIPAGNCANAJ offset mismatch");
static_assert(offsetof(ONGJCEFKLAC, NLFIKMEADBH) == 0x28, "ONGJCEFKLAC.NLFIKMEADBH offset mismatch");
UNITYSDK_DIAG_POP
