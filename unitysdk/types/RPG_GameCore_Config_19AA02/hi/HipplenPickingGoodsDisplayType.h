#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct HipplenPickingGoodsDisplayType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17578u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HipplenPickingGoodsDisplayType : ::System::Int32 {
    Default = 0,
    VerticalFade = 1,
    HorizontalFade = 2,
    DownTopFade = 3,
    RightLeftFade = 4,
    TransparentFade = 5,
};
static_assert(sizeof(HipplenPickingGoodsDisplayType) == 0x4, "HipplenPickingGoodsDisplayType enum size mismatch");
} // namespace RPG::GameCore
