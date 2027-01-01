#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct HLODExpandType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25543u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HLODExpandType : ::System::Int32 {
    Dist = 0,
    Auto = 1,
};
static_assert(sizeof(HLODExpandType) == 0x4, "HLODExpandType enum size mismatch");
} // namespace RPG::GameCore
