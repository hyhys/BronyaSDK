#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPGTools::Timeline {
namespace offsets {
struct HideStageItemBehaviour__StageItemInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50035u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BlockAlias = 0x0u;
    static constexpr ::std::size_t kField_PrefabAlias = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HideStageItemBehaviour__StageItemInfo_TypeDefinitionIndex = 50035u;
#pragma pack(push, 1)
struct HideStageItemBehaviour__StageItemInfo {
    ::System::String* BlockAlias; // 0x0
    ::System::String* PrefabAlias; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HideStageItemBehaviour__StageItemInfo) == 0x10, "HideStageItemBehaviour__StageItemInfo size mismatch");
static_assert(offsetof(HideStageItemBehaviour__StageItemInfo, BlockAlias) == 0x0, "HideStageItemBehaviour__StageItemInfo.BlockAlias offset mismatch");
static_assert(offsetof(HideStageItemBehaviour__StageItemInfo, PrefabAlias) == 0x8, "HideStageItemBehaviour__StageItemInfo.PrefabAlias offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
