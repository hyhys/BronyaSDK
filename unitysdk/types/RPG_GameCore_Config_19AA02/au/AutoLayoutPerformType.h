#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct AutoLayoutPerformType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25827u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AutoLayoutPerformType : ::System::Int32 {
    AddImmediately = 0,
    RemoveImmediaetly = 1,
    SwitchPerform = 2,
    MaxHighlightPerform = 3,
};
static_assert(sizeof(AutoLayoutPerformType) == 0x4, "AutoLayoutPerformType enum size mismatch");
} // namespace RPG::GameCore
