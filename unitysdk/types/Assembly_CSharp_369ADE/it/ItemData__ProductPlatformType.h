#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ItemData__ProductPlatformType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68827u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ItemData__ProductPlatformType : ::System::Int32 {
    Default = 0,
    PS = 2,
};
static_assert(sizeof(ItemData__ProductPlatformType) == 0x4, "ItemData__ProductPlatformType enum size mismatch");
} // namespace RPG::Client
