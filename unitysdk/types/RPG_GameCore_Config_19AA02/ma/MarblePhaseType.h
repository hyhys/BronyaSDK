#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct MarblePhaseType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12297u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MarblePhaseType : ::System::Int32 {
    None = 0,
    Group = 1,
    Knockout = 2,
    Championship = 3,
};
static_assert(sizeof(MarblePhaseType) == 0x4, "MarblePhaseType enum size mismatch");
} // namespace RPG::GameCore
