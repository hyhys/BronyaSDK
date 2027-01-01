#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ui/UISkillIndex.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sk/SkillInputType.h"

namespace offsets {
struct OLLDNCNFBHH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75245u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GMDBHJKEAEI = 0x0u;
    static constexpr ::std::size_t kField_KHCNPIAHPOD = 0x4u;
    static constexpr ::std::size_t kField_GDCCJFKJGPD = 0x8u;
    static constexpr ::std::size_t kField_GCMOKMIEHDB = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OLLDNCNFBHH_TypeDefinitionIndex = 75245u;
#pragma pack(push, 1)
struct OLLDNCNFBHH {
    ::RPG::Client::UISkillIndex GMDBHJKEAEI; // 0x0
    ::RPG::GameCore::SkillInputType KHCNPIAHPOD; // 0x4
    ::RPG::GameCore::GameEntity* GDCCJFKJGPD; // 0x8
    ::System::Single GCMOKMIEHDB; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OLLDNCNFBHH) == 0x18, "OLLDNCNFBHH size mismatch");
static_assert(offsetof(OLLDNCNFBHH, GMDBHJKEAEI) == 0x0, "OLLDNCNFBHH.GMDBHJKEAEI offset mismatch");
static_assert(offsetof(OLLDNCNFBHH, KHCNPIAHPOD) == 0x4, "OLLDNCNFBHH.KHCNPIAHPOD offset mismatch");
static_assert(offsetof(OLLDNCNFBHH, GDCCJFKJGPD) == 0x8, "OLLDNCNFBHH.GDCCJFKJGPD offset mismatch");
static_assert(offsetof(OLLDNCNFBHH, GCMOKMIEHDB) == 0x10, "OLLDNCNFBHH.GCMOKMIEHDB offset mismatch");
UNITYSDK_DIAG_POP
