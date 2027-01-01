#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct EAxis_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10789u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EAxis : ::System::Int32 {
    Vertical = 0,
    Horizontal = 1,
};
static_assert(sizeof(EAxis) == 0x4, "EAxis enum size mismatch");
} // namespace RPG::GameCore
