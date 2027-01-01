#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::ActivityBangboo::ViewModel {
namespace offsets {
struct BangbooTalkTransition_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88133u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BangbooTalkTransition : ::System::Int32 {
    FadeIn = 0,
    Continue = 1,
    Switch = 2,
    FadeOut = 3,
};
static_assert(sizeof(BangbooTalkTransition) == 0x4, "BangbooTalkTransition enum size mismatch");
} // namespace RPG::Client::ActivityBangboo::ViewModel
