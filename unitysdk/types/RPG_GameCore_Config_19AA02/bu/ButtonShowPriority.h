#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ButtonShowPriority_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18350u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ButtonShowPriority : ::System::Int32 {
    High = 100,
    Default = 10,
    Low = 1,
};
static_assert(sizeof(ButtonShowPriority) == 0x4, "ButtonShowPriority enum size mismatch");
} // namespace RPG::GameCore
