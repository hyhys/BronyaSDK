#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct SmartObjectPlayMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18156u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SmartObjectPlayMode : ::System::Int32 {
    Sequence = 0,
    Loop = 1,
    Random = 2,
};
static_assert(sizeof(SmartObjectPlayMode) == 0x4, "SmartObjectPlayMode enum size mismatch");
} // namespace RPG::GameCore
