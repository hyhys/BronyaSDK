#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct KBFDDPLFFLK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56738u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JNIEOPGFMAD = 0x0u;
    static constexpr ::std::size_t kField_LAMIMGNIPBN = 0x8u;
    static constexpr ::std::size_t kField_DKDEEAONLJC = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KBFDDPLFFLK_TypeDefinitionIndex = 56738u;
#pragma pack(push, 1)
struct KBFDDPLFFLK {
    ::RPG::GameCore::GameEntity* JNIEOPGFMAD; // 0x0
    ::RPG::GameCore::TurnBasedAbilityComponent* LAMIMGNIPBN; // 0x8
    ::FABMDCOFHCG* DKDEEAONLJC; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KBFDDPLFFLK) == 0x18, "KBFDDPLFFLK size mismatch");
static_assert(offsetof(KBFDDPLFFLK, JNIEOPGFMAD) == 0x0, "KBFDDPLFFLK.JNIEOPGFMAD offset mismatch");
static_assert(offsetof(KBFDDPLFFLK, LAMIMGNIPBN) == 0x8, "KBFDDPLFFLK.LAMIMGNIPBN offset mismatch");
static_assert(offsetof(KBFDDPLFFLK, DKDEEAONLJC) == 0x10, "KBFDDPLFFLK.DKDEEAONLJC offset mismatch");
UNITYSDK_DIAG_POP
