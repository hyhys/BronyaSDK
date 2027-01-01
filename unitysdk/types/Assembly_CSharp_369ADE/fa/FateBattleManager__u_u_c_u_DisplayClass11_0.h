#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FateBattleManager__u_u_c_u_DisplayClass11_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58428u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_pRankFindingMap = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateBattleManager__u_u_c_u_DisplayClass11_0_TypeDefinitionIndex = 58428u;
#pragma pack(push, 1)
struct FateBattleManager__u_u_c_u_DisplayClass11_0 {
    ::Il2CppObject* pRankFindingMap; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateBattleManager__u_u_c_u_DisplayClass11_0) == 0x8, "FateBattleManager__u_u_c_u_DisplayClass11_0 size mismatch");
static_assert(offsetof(FateBattleManager__u_u_c_u_DisplayClass11_0, pRankFindingMap) == 0x0, "FateBattleManager__u_u_c_u_DisplayClass11_0.pRankFindingMap offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
