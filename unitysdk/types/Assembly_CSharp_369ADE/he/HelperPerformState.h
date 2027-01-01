#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop {
namespace offsets {
struct HelperPerformState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83370u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HelperPerformState : ::System::Int32 {
    Unknown = 0,
    MoveTo = 1,
    FadeOut = 2,
    FadeIn = 3,
};
static_assert(sizeof(HelperPerformState) == 0x4, "HelperPerformState enum size mismatch");
} // namespace RPG::Client::Prop
