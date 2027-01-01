#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/te/TeamMemberCountingOption.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/te/TeamType.h"

namespace offsets {
struct MHIDMJPLGCK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58781u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DMJCIFFAFNK = 0x0u;
    static constexpr ::std::size_t kField_BDMNDNBMKAG = 0x8u;
    static constexpr ::std::size_t kField_OIPOMFLGBOB = 0x10u;
    static constexpr ::std::size_t kField_KGONNLNKLDB = 0x18u;
    static constexpr ::std::size_t kField_JPNNNDFMBBJ = 0x20u;
    static constexpr ::std::size_t kField_BEGKIKOGEOD = 0x24u;
    static constexpr ::std::size_t kField_DAJDJCBHMHK = 0x28u;
    static constexpr ::std::size_t kField_GPKCGOLOJKC = 0x30u;
    static constexpr ::std::size_t kField_CBFAMPJIHKG = 0x38u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MHIDMJPLGCK_TypeDefinitionIndex = 58781u;
#pragma pack(push, 1)
struct MHIDMJPLGCK {
    ::RPG::GameCore::TargetEvaluator* DMJCIFFAFNK; // 0x0
    ::System::String* BDMNDNBMKAG; // 0x8
    ::System::Boolean OIPOMFLGBOB; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::RPG::GameCore::TargetEvaluator* KGONNLNKLDB; // 0x18
    ::System::Boolean JPNNNDFMBBJ; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::RPG::GameCore::TeamType BEGKIKOGEOD; // 0x24
    ::System::Boolean DAJDJCBHMHK; // 0x28
    ::std::uint8_t _pad_0x29[0x7];
    ::RPG::GameCore::TaskContext* GPKCGOLOJKC; // 0x30
    ::RPG::GameCore::TeamMemberCountingOption CBFAMPJIHKG; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MHIDMJPLGCK) == 0x40, "MHIDMJPLGCK size mismatch");
static_assert(offsetof(MHIDMJPLGCK, DMJCIFFAFNK) == 0x0, "MHIDMJPLGCK.DMJCIFFAFNK offset mismatch");
static_assert(offsetof(MHIDMJPLGCK, BDMNDNBMKAG) == 0x8, "MHIDMJPLGCK.BDMNDNBMKAG offset mismatch");
static_assert(offsetof(MHIDMJPLGCK, OIPOMFLGBOB) == 0x10, "MHIDMJPLGCK.OIPOMFLGBOB offset mismatch");
static_assert(offsetof(MHIDMJPLGCK, KGONNLNKLDB) == 0x18, "MHIDMJPLGCK.KGONNLNKLDB offset mismatch");
static_assert(offsetof(MHIDMJPLGCK, JPNNNDFMBBJ) == 0x20, "MHIDMJPLGCK.JPNNNDFMBBJ offset mismatch");
static_assert(offsetof(MHIDMJPLGCK, BEGKIKOGEOD) == 0x24, "MHIDMJPLGCK.BEGKIKOGEOD offset mismatch");
static_assert(offsetof(MHIDMJPLGCK, DAJDJCBHMHK) == 0x28, "MHIDMJPLGCK.DAJDJCBHMHK offset mismatch");
static_assert(offsetof(MHIDMJPLGCK, GPKCGOLOJKC) == 0x30, "MHIDMJPLGCK.GPKCGOLOJKC offset mismatch");
static_assert(offsetof(MHIDMJPLGCK, CBFAMPJIHKG) == 0x38, "MHIDMJPLGCK.CBFAMPJIHKG offset mismatch");
UNITYSDK_DIAG_POP
