#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct HEIGOBOHIMI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61013u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NPJFGIILMPG = 0x0u;
    static constexpr ::std::size_t kField_PNJEGPAFNCI = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEIGOBOHIMI_TypeDefinitionIndex = 61013u;
#pragma pack(push, 1)
struct HEIGOBOHIMI {
    ::Il2CppArray<::RPG::GameCore::BattleUIPanelType>* NPJFGIILMPG; // 0x0
    ::System::Single PNJEGPAFNCI; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEIGOBOHIMI) == 0x10, "HEIGOBOHIMI size mismatch");
static_assert(offsetof(HEIGOBOHIMI, NPJFGIILMPG) == 0x0, "HEIGOBOHIMI.NPJFGIILMPG offset mismatch");
static_assert(offsetof(HEIGOBOHIMI, PNJEGPAFNCI) == 0x8, "HEIGOBOHIMI.PNJEGPAFNCI offset mismatch");
UNITYSDK_DIAG_POP
