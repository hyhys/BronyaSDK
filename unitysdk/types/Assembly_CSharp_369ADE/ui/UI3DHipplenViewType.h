#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::ActivityHipplen {
namespace offsets {
struct UI3DHipplenViewType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79188u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class UI3DHipplenViewType : ::System::Int32 {
    ActivityPage = 0,
    ResidentRewardPage = 1,
};
static_assert(sizeof(UI3DHipplenViewType) == 0x4, "UI3DHipplenViewType enum size mismatch");
} // namespace RPG::Client::ActivityHipplen
