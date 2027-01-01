#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::ActivityAlley {
namespace offsets {
struct AlleyPackAnchorDirType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77473u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AlleyPackAnchorDirType : ::System::Int32 {
    Head = 0,
    Tail = 1,
};
static_assert(sizeof(AlleyPackAnchorDirType) == 0x4, "AlleyPackAnchorDirType enum size mismatch");
} // namespace RPG::Client::ActivityAlley
