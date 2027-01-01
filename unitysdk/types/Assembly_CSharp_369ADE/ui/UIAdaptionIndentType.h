#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct UIAdaptionIndentType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62496u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class UIAdaptionIndentType : ::System::Int32 {
    None = 0,
    ConstValue = 1,
    SafeArea = 2,
    ScreenSize = 4,
};
static_assert(sizeof(UIAdaptionIndentType) == 0x4, "UIAdaptionIndentType enum size mismatch");
} // namespace RPG::Client
