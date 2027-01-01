#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct BattleAssetPreload__AssetState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62075u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleAssetPreload__AssetState_TypeDefinitionIndex = 62075u;
#pragma pack(push, 1)
struct BattleAssetPreload__AssetState {
    ::std::uint8_t _tail_pad_0x0[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleAssetPreload__AssetState) == 0x1, "BattleAssetPreload__AssetState size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
