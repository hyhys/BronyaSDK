#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct LittleWheelType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13765u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LittleWheelType : ::System::Int32 {
    Icon = 0,
    StoryLine = 1,
};
static_assert(sizeof(LittleWheelType) == 0x4, "LittleWheelType enum size mismatch");
} // namespace RPG::GameCore
