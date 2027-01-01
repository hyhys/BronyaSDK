#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ComponentAssetSkinType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71550u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ComponentAssetSkinType : ::System::Int32 {
    Character = 0,
    Equipment = 1,
};
static_assert(sizeof(ComponentAssetSkinType) == 0x4, "ComponentAssetSkinType enum size mismatch");
} // namespace RPG::Client
