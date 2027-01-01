#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

namespace offsets {
struct ICHIALIFCIJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58306u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KBCHHLIONOO = 0x0u;
    static constexpr ::std::size_t kField_JOLNOFMLAAA = 0x8u;
    static constexpr ::std::size_t kField_MJPLMGPIMHA = 0x10u;
    static constexpr ::std::size_t kField_COMBFMACFGO = 0x18u;
    static constexpr ::std::size_t kField_NDABMNBIIBI = 0x20u;
    static constexpr ::std::size_t kField_BMMCEFDBHLP = 0x28u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ICHIALIFCIJ_TypeDefinitionIndex = 58306u;
#pragma pack(push, 1)
struct ICHIALIFCIJ {
    ::System::Boolean KBCHHLIONOO; // 0x0
    ::std::uint8_t _pad_0x1[0x7];
    ::RPG::GameCore::FixPoint JOLNOFMLAAA; // 0x8
    ::RPG::GameCore::FixPoint MJPLMGPIMHA; // 0x10
    ::RPG::GameCore::FixPoint COMBFMACFGO; // 0x18
    ::RPG::GameCore::FixPoint NDABMNBIIBI; // 0x20
    ::RPG::GameCore::FixPoint BMMCEFDBHLP; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ICHIALIFCIJ) == 0x30, "ICHIALIFCIJ size mismatch");
static_assert(offsetof(ICHIALIFCIJ, KBCHHLIONOO) == 0x0, "ICHIALIFCIJ.KBCHHLIONOO offset mismatch");
static_assert(offsetof(ICHIALIFCIJ, JOLNOFMLAAA) == 0x8, "ICHIALIFCIJ.JOLNOFMLAAA offset mismatch");
static_assert(offsetof(ICHIALIFCIJ, MJPLMGPIMHA) == 0x10, "ICHIALIFCIJ.MJPLMGPIMHA offset mismatch");
static_assert(offsetof(ICHIALIFCIJ, COMBFMACFGO) == 0x18, "ICHIALIFCIJ.COMBFMACFGO offset mismatch");
static_assert(offsetof(ICHIALIFCIJ, NDABMNBIIBI) == 0x20, "ICHIALIFCIJ.NDABMNBIIBI offset mismatch");
static_assert(offsetof(ICHIALIFCIJ, BMMCEFDBHLP) == 0x28, "ICHIALIFCIJ.BMMCEFDBHLP offset mismatch");
UNITYSDK_DIAG_POP
