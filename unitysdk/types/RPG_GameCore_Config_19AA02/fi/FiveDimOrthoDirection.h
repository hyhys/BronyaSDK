#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FiveDimOrthoDirection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19355u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FiveDimOrthoDirection : ::System::Int32 {
    Horizontal = 0,
    Vertical = 1,
};
static_assert(sizeof(FiveDimOrthoDirection) == 0x4, "FiveDimOrthoDirection enum size mismatch");
} // namespace RPG::GameCore
