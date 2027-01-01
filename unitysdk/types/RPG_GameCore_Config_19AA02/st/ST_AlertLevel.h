#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ST_AlertLevel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25583u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ST_AlertLevel : ::System::Int32 {
    None = 0,
    Alert = 1,
    Chase = 2,
};
static_assert(sizeof(ST_AlertLevel) == 0x4, "ST_AlertLevel enum size mismatch");
} // namespace RPG::GameCore
