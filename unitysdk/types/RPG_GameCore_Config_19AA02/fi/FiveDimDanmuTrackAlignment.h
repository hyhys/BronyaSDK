#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FiveDimDanmuTrackAlignment_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19483u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FiveDimDanmuTrackAlignment : ::System::Int32 {
    XAxis = 0,
    YAxis = 1,
};
static_assert(sizeof(FiveDimDanmuTrackAlignment) == 0x4, "FiveDimDanmuTrackAlignment enum size mismatch");
} // namespace RPG::GameCore
