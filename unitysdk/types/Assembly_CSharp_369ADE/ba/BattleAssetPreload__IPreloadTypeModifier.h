#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct BattleAssetPreload__IPreloadTypeModifier_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62069u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleAssetPreload__IPreloadTypeModifier_TypeDefinitionIndex = 62069u;
#pragma pack(push, 1)
class BattleAssetPreload__IPreloadTypeModifier : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleAssetPreload__IPreloadTypeModifier) == 0x10, "BattleAssetPreload__IPreloadTypeModifier size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
