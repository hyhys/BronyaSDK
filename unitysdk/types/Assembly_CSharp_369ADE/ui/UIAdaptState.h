#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct UIAdaptState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62499u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class UIAdaptState : ::System::Int32 {
    None = 0,
    WaitAsyncLoadNode = 1,
    AdaptFinish = 2,
};
static_assert(sizeof(UIAdaptState) == 0x4, "UIAdaptState enum size mismatch");
} // namespace RPG::Client
