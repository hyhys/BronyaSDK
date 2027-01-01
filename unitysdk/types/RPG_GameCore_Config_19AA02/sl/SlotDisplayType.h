#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct SlotDisplayType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15065u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SlotDisplayType : ::System::Int32 {
    Invalid = 0,
    Desk = 1,
    Shelf = 2,
};
static_assert(sizeof(SlotDisplayType) == 0x4, "SlotDisplayType enum size mismatch");
} // namespace RPG::GameCore
