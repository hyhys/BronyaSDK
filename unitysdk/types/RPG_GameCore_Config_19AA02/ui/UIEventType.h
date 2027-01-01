#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct UIEventType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25705u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class UIEventType : ::System::Int32 {
    None = 0,
    FindTrotter = 1,
};
static_assert(sizeof(UIEventType) == 0x4, "UIEventType enum size mismatch");
} // namespace RPG::GameCore
