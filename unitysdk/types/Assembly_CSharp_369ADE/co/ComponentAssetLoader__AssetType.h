#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ComponentAssetLoader__AssetType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71537u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ComponentAssetLoader__AssetType : ::System::Int32 {
    None = 0,
    Material = 1,
    Mesh = 2,
    AniController = 3,
    GameObjEnable = 4,
    CompEnable = 5,
};
static_assert(sizeof(ComponentAssetLoader__AssetType) == 0x4, "ComponentAssetLoader__AssetType enum size mismatch");
} // namespace RPG::Client
