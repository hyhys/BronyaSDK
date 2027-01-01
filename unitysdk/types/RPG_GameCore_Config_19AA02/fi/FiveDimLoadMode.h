#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FiveDimLoadMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25558u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FiveDimLoadMode : ::System::Int32 {
    All = 0,
    Visible = 1,
    None = 2,
};
static_assert(sizeof(FiveDimLoadMode) == 0x4, "FiveDimLoadMode enum size mismatch");
} // namespace RPG::GameCore
