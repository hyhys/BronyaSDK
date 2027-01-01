#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct UIAdaptOperationType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62500u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class UIAdaptOperationType : ::System::Int32 {
    Indent = 0,
    SafeAreaIndent = 1,
    OffsetLeft = 2,
    OffsetRight = 3,
    ScaleX = 4,
    ScaleY = 5,
    ScaleZ = 6,
};
static_assert(sizeof(UIAdaptOperationType) == 0x4, "UIAdaptOperationType enum size mismatch");
} // namespace RPG::Client
