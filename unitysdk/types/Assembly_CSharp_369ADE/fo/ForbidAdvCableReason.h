#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ForbidAdvCableReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59695u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ForbidAdvCableReason : ::System::Int32 {
    Default = 1,
    Confine = 2,
    EraState = 4,
};
static_assert(sizeof(ForbidAdvCableReason) == 0x4, "ForbidAdvCableReason enum size mismatch");
} // namespace RPG::GameCore
