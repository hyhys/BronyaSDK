#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RtPropertyCategory_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56292u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RtPropertyCategory : ::System::Int32 {
    Unknown = 0,
    Empty = 1,
    Normal = 2,
    Composite = 3,
    Stackable = 4,
};
static_assert(sizeof(RtPropertyCategory) == 0x4, "RtPropertyCategory enum size mismatch");
} // namespace RPG::GameCore
