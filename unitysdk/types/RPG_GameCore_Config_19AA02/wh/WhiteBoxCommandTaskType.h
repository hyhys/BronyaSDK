#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct WhiteBoxCommandTaskType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10828u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class WhiteBoxCommandTaskType : ::System::Int32 {
    Unknow = 0,
    PlayTimeline = 1,
};
static_assert(sizeof(WhiteBoxCommandTaskType) == 0x4, "WhiteBoxCommandTaskType enum size mismatch");
} // namespace RPG::GameCore
