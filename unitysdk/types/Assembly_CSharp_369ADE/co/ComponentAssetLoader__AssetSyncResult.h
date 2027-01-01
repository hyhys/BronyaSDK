#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ComponentAssetLoader__AssetSyncResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71538u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ComponentAssetLoader__AssetSyncResult : ::System::Int32 {
    None = 0,
    NeedRefreshAnimator = 1,
    DataDirty = 2,
};
static_assert(sizeof(ComponentAssetLoader__AssetSyncResult) == 0x4, "ComponentAssetLoader__AssetSyncResult enum size mismatch");
} // namespace RPG::Client
