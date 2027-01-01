#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ui/UISkillIndex.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sk/SkillInputType.h"

namespace offsets {
struct EJJDIEKLDPN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75246u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CKOIMOLALEH = 0x0u;
    static constexpr ::std::size_t kField_GDCCJFKJGPD = 0x8u;
    static constexpr ::std::size_t kField_PLEMHLIAKPF = 0x10u;
    static constexpr ::std::size_t kField_PPIMMPOMHNJ = 0x14u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EJJDIEKLDPN_TypeDefinitionIndex = 75246u;
#pragma pack(push, 1)
struct EJJDIEKLDPN {
    ::RPG::Client::UISkillIndex CKOIMOLALEH; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::RPG::GameCore::GameEntity* GDCCJFKJGPD; // 0x8
    ::RPG::GameCore::SkillInputType PLEMHLIAKPF; // 0x10
    ::System::Single PPIMMPOMHNJ; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EJJDIEKLDPN) == 0x18, "EJJDIEKLDPN size mismatch");
static_assert(offsetof(EJJDIEKLDPN, CKOIMOLALEH) == 0x0, "EJJDIEKLDPN.CKOIMOLALEH offset mismatch");
static_assert(offsetof(EJJDIEKLDPN, GDCCJFKJGPD) == 0x8, "EJJDIEKLDPN.GDCCJFKJGPD offset mismatch");
static_assert(offsetof(EJJDIEKLDPN, PLEMHLIAKPF) == 0x10, "EJJDIEKLDPN.PLEMHLIAKPF offset mismatch");
static_assert(offsetof(EJJDIEKLDPN, PPIMMPOMHNJ) == 0x14, "EJJDIEKLDPN.PPIMMPOMHNJ offset mismatch");
UNITYSDK_DIAG_POP
