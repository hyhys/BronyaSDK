#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct HeliobusPostType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14257u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HeliobusPostType : ::System::Int32 {
    Unknown = 0,
    MissionMain = 1,
    MissionSide = 2,
    MissionEvent = 3,
    Tattle = 4,
    MyPost = 6,
    MissionAnchor = 7,
};
static_assert(sizeof(HeliobusPostType) == 0x4, "HeliobusPostType enum size mismatch");
} // namespace RPG::GameCore
